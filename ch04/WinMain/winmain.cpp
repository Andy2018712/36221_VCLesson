#include "cwnd.h"

int WINAPI WinMain(
	HINSTANCE hInstance,      // handle to current instance
	HINSTANCE hPrevInstance,  // handle to previous instance
	LPSTR lpCmdLine,          // command line
	int nCmdShow              // show state
)
{
	//首先是设计窗口类，即定义一个WNDCLASS，并为相应字段赋值。
	WNDCLASS wndcls;
	wndcls.cbClsExtra = 0;
	wndcls.cbWndExtra = 0;
	......
		//注册窗口类
		RegisterClass(&wndcls);

	//创建窗口
	CWnd wnd;
	wnd.CreateEx(...);

	//显示窗口
	wnd.ShowWindow(SW_SHOWNORMAL);

	//更新窗口
	wnd.UpdateWindow();
	//接下来就是消息循环，此处省略
	......
	return 0;
}
