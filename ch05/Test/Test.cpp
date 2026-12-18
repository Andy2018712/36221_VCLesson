// Test.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include "pch.h"


class Point
{
public:
	void output()
	{
		init();
	}
	static void init()
	{
		x = 0;
		y = 0;
	}
private:
	static int x, y;
};
int Point::x = 0;
int Point::y = 0;


int main()
{
	//Point pt;
	//pt.init();
	//pt.output();

	Point::init();
	//Point::output();

	return 0;
}
