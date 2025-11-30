#pragma once
#include <string>

class Product;

class Factory
{

public:
	Factory();
	virtual ~Factory();

	static Product *createProduct(std::string proname);
};