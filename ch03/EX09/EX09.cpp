// EX09.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include "pch.h"
#include <iostream>
using namespace std;

class Base
{
public:
	virtual void xfn(int i)
	{
		cout << "Base::xfn(int i)" << endl;
	}

	void yfn(float f)
	{
		cout << "Base::yfn(float f)" << endl;
	}

	void zfn()
	{
		cout << "Base::zfn()" << endl;
	}
};

class Derived : public Base
{
public:
	void xfn(int i)	//覆盖了基类的xfn函数
	{
		cout << "Drived::xfn(int i)" << endl;
	}

	void yfn(int c)	//隐藏了基类的yfn函数
	{
		cout << "Drived::yfn(int c)" << endl;
	}

	void zfn()		//隐藏了基类的zfn函数
	{
		cout << "Drived::zfn()" << endl;
	}
};


int main()
{
	Derived d;

	Base *pB = &d;
	Derived *pD = &d;

	pB->xfn(5);
	pD->xfn(5);

	pB->yfn(3.14f);
	pD->yfn(3.14f);

	pB->zfn();
	pD->zfn();
	return 0;
}

/*
void change(int& a, int& b);

int main()
{
	int x = 5;
	int y = 3;
	cout << "original x=" << x << endl;
	cout << "original y=" << y << endl;
	change(x, y);	
	cout << "changed x=" << x << endl;
	cout << "changed y=" << y << endl;
	return 0;
}
//在change()函数的实现中，我们采用了一个小算法，完成了a和b值的交换，读者下来可以仔细研读，细细体味一下（读者还可以采用其他的方法，当然也可以直接使用通常的实现，定义一个临时变量，完成a和b值的交换）
void change(int& a, int& b)
{
	a = a ^ b;
	b = a ^ b;
	a = a ^ b;
}*/

