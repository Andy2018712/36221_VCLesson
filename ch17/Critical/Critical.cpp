// Critical.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include "pch.h"
#include <iostream>
#include <Windows.h>

using namespace std;

DWORD WINAPI Fun1Proc(
	LPVOID lpParameter   // thread data
);

DWORD WINAPI Fun2Proc(
	LPVOID lpParameter   // thread data
);

int tickets = 100;

//CRITICAL_SECTION g_cs;
CRITICAL_SECTION g_csA;
CRITICAL_SECTION g_csB;


int main()
{
	HANDLE hThread1;
	HANDLE hThread2;
	hThread1 = CreateThread(NULL, 0, Fun1Proc, NULL, 0, NULL);
	hThread2 = CreateThread(NULL, 0, Fun2Proc, NULL, 0, NULL);
	CloseHandle(hThread1);
	CloseHandle(hThread2);

	//InitializeCriticalSection(&g_cs);
	InitializeCriticalSection(&g_csA);
	InitializeCriticalSection(&g_csB);

	Sleep(4000);

	//DeleteCriticalSection(&g_cs);
	DeleteCriticalSection(&g_csA);
	DeleteCriticalSection(&g_csB);

	return 0;

}
DWORD WINAPI Fun1Proc(
	LPVOID lpParameter   // thread data
)
{
	char buf[100] = { 0 };
	while (TRUE)
	{
		//EnterCriticalSection(&g_cs);
		EnterCriticalSection(&g_csA);
		Sleep(1);
		EnterCriticalSection(&g_csB);

		if (tickets > 0)
		{
			sprintf_s(buf, "thread1 sell ticket : %d\n", tickets);
			cout << buf;
			tickets--;
			//LeaveCriticalSection(&g_cs);
			LeaveCriticalSection(&g_csB);
			LeaveCriticalSection(&g_csA);

		}
		else
		{
			//LeaveCriticalSection(&g_cs);
			LeaveCriticalSection(&g_csB);
			LeaveCriticalSection(&g_csA);

			break;

		}
	}

	return 0;
}

DWORD WINAPI Fun2Proc(
	LPVOID lpParameter   // thread data
)
{
	char buf[100] = { 0 };
	while (TRUE)
	{
		EnterCriticalSection(&g_csB);
		Sleep(1);
		EnterCriticalSection(&g_csA);

		//EnterCriticalSection(&g_cs);
		if (tickets > 0)
		{
			sprintf_s(buf, "thread2 sell ticket : %d\n", tickets);
			cout << buf;
			tickets--;
			//LeaveCriticalSection(&g_cs);
			LeaveCriticalSection(&g_csA);
			LeaveCriticalSection(&g_csB);

		}
		else
		{
			//LeaveCriticalSection(&g_cs);
			LeaveCriticalSection(&g_csA);
			LeaveCriticalSection(&g_csB);

			break;

		}
	}
	cout << "thread2 is running!\n";
	return 0;
}
