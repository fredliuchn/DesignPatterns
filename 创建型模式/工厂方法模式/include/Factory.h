#pragma once
class Product;

class Factory
{
public:
	Factory();
	virtual ~Factory();

	virtual Product *factoryMethod();
};