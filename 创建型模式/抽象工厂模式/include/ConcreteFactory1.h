#pragma once
#include "AbstractFactory.h"
class AbstractProductA;
class AbstractProductB;

class ConcreteFactory1 : public AbstractFactory
{

public:
	ConcreteFactory1();
	virtual ~ConcreteFactory1();

	virtual AbstractProductA *createProductA();
	virtual AbstractProductB *createProductB();
};
