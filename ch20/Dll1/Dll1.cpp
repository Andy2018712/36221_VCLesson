// Dll1.cpp : 定义 DLL 应用程序的导出函数。
//

#include "stdafx.h"

#include <TCHAR.H>


/*_declspec(dllexport) int  add(int a, int b)
{
	return a + b;
}

_declspec(dllexport) int  subtract(int a, int b)
{
	return a - b;
}*/

#define DLL1_API extern "C" _declspec(dllexport)
#include "Dll1.h"

int _stdcall add(int a, int b)
{
	return a + b;
}

int _stdcall subtract(int a, int b)
{
	return a - b;
}
/*
void Point::output(int x, int y)
{
	//返回调用者进程当前正在使用的那个窗口的句柄
	HWND hwnd = GetForegroundWindow();
	//获取DC
	HDC hdc = GetDC(hwnd);
	TCHAR buf[20] = { 0 };
	
	_stprintf_s(buf, L"x=%d,y=%d", x, y);
	//输出坐标
	TextOut(hdc, 0, 0, buf, _tcslen(buf));
	
	//释放DC
	ReleaseDC(hwnd, hdc);
}

void Point::test()
{
}
*/
