#include "ConcreteProductA.h"

#include <iostream>
ConcreteProductA::ConcreteProductA()
{
}

ConcreteProductA::~ConcreteProductA()
{
}

void ConcreteProductA::Use()
{
	std::cout << "use productB" << std::endl;
}