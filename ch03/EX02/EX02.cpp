// EX02.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include "pch.h"
#include <iostream>
using namespace std;

class Point
{
	int x;
	int y;
	void output()
	{
		cout << x << endl << y << endl;
	}
};

int main()
{
	Point pt;
	pt.x = 0;
	pt.y = 0;
	pt.output();

	return 0;
}