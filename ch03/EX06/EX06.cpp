#include "pch.h"
#include <iostream>

using namespace std;

class Animal
{
public:
	Animal(int height, int weight)
	{
		cout << "animal construct" << endl;
	}

	~Animal()
	{
		cout << "animal destruct" << endl;
	}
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
public:
	Fish() : Animal(400, 300)
	{
		cout << "fish construct" << endl;
	}
	~Fish()
	{
		cout << "fish destruct" << endl;
	}
};
int main()
{
	Fish fh;
	return 0;
}
