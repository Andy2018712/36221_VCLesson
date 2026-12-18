// EX07.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include "pch.h"
#include <iostream>
class B1
{
public:
	void output();
};
class B2
{
public:
	void output();
};
void B1::output()
{
	std::cout << "call the class B1" << std::endl;
}
void B2::output()
{
	std::cout << "call the class B2" << std::endl;
}

class A :public B1, public B2
{
public:
	void show();
};
void A::show()
{
	std::cout << "call the class A" << std::endl;
}
int main()
{
	A a;
	a.output();         //该语句编译时会报错
	a.show();
	return 0;
}
