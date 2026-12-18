// EX04.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include "pch.h"
#include <iostream>
using namespace std;

class Point
{
public:
	int x;
	int y;
	Point()
	{
		x = 0;
		y = 0;
	}
	Point(int a, int b)
	{
		x = a;
		y = b;
	}
	void output()
	{
		cout << x << endl << y << endl;
	}
	void input(int x, int y)
	{
		this->x = x;
		this->y = y;
	}

};
int main()
{
	Point pt(5, 5);
	pt.input(10, 10);
	pt.output();
	return 0;
}
