#pragma once

#include <Windows.h>
class CWnd
{
public:
	CWnd();
	~CWnd();
public:
	BOOL CreateEx(DWORD dwExStyle,      // extended window style
		LPCTSTR lpClassName,  // registered class name
		LPCTSTR lpWindowName, // window name
		DWORD dwStyle,        // window style
		int x,                // horizontal position of window
		int y,                // vertical position of window
		int nWidth,           // window width
		int nHeight,          // window height
		HWND hWndParent,      // handle to parent or owner window
		HMENU hMenu,          // menu handle or child identifier
		HINSTANCE hInstance,  // handle to application instance
		LPVOID lpParam);        // window-creation data
	BOOL ShowWindow(int nCmdShow);
	BOOL UpdateWindow();
	BOOL DestroyWindow();
public:
	HWND m_hWnd;

};

