// Event.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include "pch.h"
#include <iostream>
#include <windows.h>

using namespace std;

DWORD WINAPI Fun1Proc(
	LPVOID lpParameter   // thread data
);

DWORD WINAPI Fun2Proc(
	LPVOID lpParameter   // thread data
);

int tickets = 100;
HANDLE g_hEvent;


int main()
{
	HANDLE hThread1;
	HANDLE hThread2;

	//创建人工重置事件内核对象
	//g_hEvent = CreateEvent(NULL, TRUE, FALSE, NULL);
	//创建自动重置事件内核对象
	//g_hEvent = CreateEvent(NULL, FALSE, FALSE, NULL);
	//SetEvent(g_hEvent);
	g_hEvent = CreateEvent(NULL, FALSE, FALSE, L"tickets");
	if (g_hEvent)
	{
		if (ERROR_ALREADY_EXISTS == GetLastError())
		{
			cout << "only one instance can run!" << endl;
			system("PAUSE");
			return -1;
		}
	}


	//创建线程
	hThread1 = CreateThread(NULL, 0, Fun1Proc, NULL, 0, NULL);
	hThread2 = CreateThread(NULL, 0, Fun2Proc, NULL, 0, NULL);
	CloseHandle(hThread1);
	CloseHandle(hThread2);

	//让主线程睡眠4秒
	Sleep(4000);
	//关闭事件对象句柄
	CloseHandle(g_hEvent);

	return 0;

}
//线程1的入口函数
DWORD WINAPI Fun1Proc(
	LPVOID lpParameter   // thread data
)
{
	char buf[100] = { 0 };
	while (TRUE)
	{
		//请求事件对象
		WaitForSingleObject(g_hEvent, INFINITE);
		//ResetEvent(g_hEvent);
		if (tickets > 0)
		{
			sprintf_s(buf, "thread1 sell ticket : %d\n", tickets);
			cout << buf;
			tickets--;
			SetEvent(g_hEvent);
		}
		else
		{
			SetEvent(g_hEvent);
			break;
		}
			
	}

	return 0;
}

//线程2的入口函数
DWORD WINAPI Fun2Proc(
	LPVOID lpParameter   // thread data
)
{
	char buf[100] = { 0 };
	while (TRUE)
	{
		//请求事件对象
		WaitForSingleObject(g_hEvent, INFINITE);
		//ResetEvent(g_hEvent);
		if (tickets > 0)
		{
			sprintf_s(buf, "thread2 sell ticket : %d\n", tickets);
			cout << buf;
			tickets--;
			SetEvent(g_hEvent);
		}
		else
		{
			SetEvent(g_hEvent);
			break;
		}
			
	}

	return 0;
}

