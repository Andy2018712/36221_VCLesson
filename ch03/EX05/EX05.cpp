// EX05.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include "pch.h"
#include <iostream>
using namespace std;

class Animal
{
public:
	void eat()
	{
		cout << "animal eat" << endl;
	}
	void sleep()
	{
		cout << "animal sleep" << endl;
	}
	void breathe()
	{
		cout << "animal breathe" << endl;
	}
};
class Fish : public Animal
{
};
int main()
{
	Animal an;
	Fish fh;
	an.eat();
	fh.eat();
	return 0;
}
