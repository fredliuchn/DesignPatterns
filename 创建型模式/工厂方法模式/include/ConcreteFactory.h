#pragma once
#include "Factory.h"

class Product;

class ConcreteFactory : public Factory
{

public:
	ConcreteFactory();
	virtual ~ConcreteFactory();

	virtual Product *factoryMethod();
};
