#include "Singleton.h"

#include <iostream>

Singleton *Singleton::instance = NULL;
Singleton::Singleton()
{
}

Singleton::~Singleton()
{
	delete instance;
}

Singleton *Singleton::getInstance()
{
	if (instance == NULL)
	{
		instance = new Singleton();
	}
	return instance;
}

void Singleton::singletonOperation()
{
	std::cout << "singletonOperation" << std::endl;
}
