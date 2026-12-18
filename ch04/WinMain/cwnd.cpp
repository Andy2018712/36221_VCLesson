#include "cwnd.h"

CWnd::CWnd()
{
	m_hWnd = NULL;
}

CWnd::~CWnd()
{
	DestroyWindow();
}

BOOL CWnd::CreateEx(DWORD dwExStyle,      // extended window style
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
	LPVOID lpParam)        // window-creation data
{
	m_hWnd = ::CreateWindowEx(dwExStyle, lpClassName, lpWindowName, 
		dwStyle, x, y,nWidth, nHeight, hWndParent, hMenu, 
		hInstance,lpParam);
	if (m_hWnd != NULL)
		return TRUE;
	else
		return FALSE;
}

BOOL CWnd::ShowWindow(int nCmdShow)
{
	return ::ShowWindow(m_hWnd, nCmdShow);
}

BOOL CWnd::UpdateWindow()
{
	return ::UpdateWindow(m_hWnd);
}

BOOL CWnd::DestroyWindow()
{
	BOOL bResult = FALSE;
	
	if (m_hWnd != NULL)
	{
		bResult = ::DestroyWindow(m_hWnd);
		m_hWnd = NULL;
	}
	return bResult;
}
