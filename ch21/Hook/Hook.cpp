// Hook.cpp : 定义 DLL 应用程序的导出函数。
//

#include "stdafx.h"

#pragma data_seg("MySec")
HWND g_hWnd = NULL;
#pragma data_seg()
//#pragma comment(linker,"/section:MySec,RWS")

HHOOK g_hMouse = NULL;
HHOOK g_hKeyboard = NULL;
HINSTANCE g_hInst;
//HWND g_hWnd;

//鼠标钩子过程
LRESULT CALLBACK MouseProc(int nCode, WPARAM wParam, LPARAM lParam)
{
	return 1;
}

LRESULT CALLBACK KeyboardProc(int code, WPARAM wParam, LPARAM lParam)
{
	if (VK_F2 == wParam)
	{
		SendMessage(g_hWnd, WM_CLOSE, 0, 0);
		UnhookWindowsHookEx(g_hMouse);
		UnhookWindowsHookEx(g_hKeyboard);
	}
	return 1;
}

//安装鼠标钩子过程的函数
void SetHook(HWND hwnd)
{
	//g_hMouse = SetWindowsHookEx(
	//	WH_MOUSE, MouseProc, GetModuleHandle(L"Hook"), 0);
	g_hWnd = hwnd;
	g_hMouse = SetWindowsHookEx(WH_MOUSE, MouseProc, g_hInst, 0);
	g_hKeyboard = SetWindowsHookEx(WH_KEYBOARD, KeyboardProc, GetModuleHandle(L"Hook"), 0);
}
