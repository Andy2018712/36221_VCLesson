// MultiThread.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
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
HANDLE hMutex;
//int index = 0;

int main()
{
	HANDLE hThread1;
	HANDLE hThread2;

	//创建互斥对象
	//hMutex = CreateMutex(NULL, TRUE, NULL);
	hMutex = CreateMutex(NULL, FALSE, L"tickets");
	if (hMutex)
	{
		if (ERROR_ALREADY_EXISTS == GetLastError())
		{
			cout << "only one instance can run!\n";
			system("PAUSE");
			return -1;
		}
	}

	//WaitForSingleObject(hMutex, INFINITE);
	hThread1 = CreateThread(NULL, 0, Fun1Proc, NULL, 0, NULL);
	hThread2 = CreateThread(NULL, 0, Fun2Proc, NULL, 0, NULL);
	CloseHandle(hThread1);
	CloseHandle(hThread2);
	//ReleaseMutex(hMutex);

	/*while (index++ < 1000)
		cout << "main thread is running\n";
	//Sleep(10);*/
	Sleep(4000);
	return 0;
}

//线程1的入口函数
DWORD WINAPI Fun1Proc(
	LPVOID lpParameter   // thread data                                              
)
{
	/*	while(index++<1000)
			  cout<<"thread1 is running"<<endl;*/
	/*char buf[100] = { 0 };
	while (TRUE)
	{
		WaitForSingleObject(hMutex, INFINITE);
		if (tickets > 0)
		{
			sprintf_s(buf, "thread1 sell ticket : %d\n", tickets);
			cout << buf;
			tickets--;
		}
		else
			break;
		ReleaseMutex(hMutex);
	}*/
	WaitForSingleObject(hMutex, INFINITE);
	cout << "thread1 is running\n";

	return 0;
}

//线程2的入口函数
DWORD WINAPI Fun2Proc(
	LPVOID lpParameter   // thread data
)
{
	/*char buf[100] = { 0 };
	
	while (TRUE)
	{
		WaitForSingleObject(hMutex, INFINITE);
		if (tickets > 0)
		{
			sprintf_s(buf, "thread2 sell ticket : %d\n", tickets);
			cout << buf;
			tickets--;
		}
		else
			break;
		ReleaseMutex(hMutex);
	}*/

	WaitForSingleObject(hMutex, INFINITE);
	cout << "thread2 is running\n";

	return 0;

}

