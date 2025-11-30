#pragma once
#include "AbstractFactory.h"
class AbstractProductA;
class AbstractProductB;

class ConcreteFactory2 : public AbstractFactory
{

public:
	ConcreteFactory2();
	virtual ~ConcreteFactory2();

	virtual AbstractProductA *createProductA();
	virtual AbstractProductB *createProductB();
};
