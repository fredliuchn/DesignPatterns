#include "ConcreteStrategyA.h"

#include <iostream>

ConcreteStrategyA::ConcreteStrategyA()
{
}

ConcreteStrategyA::~ConcreteStrategyA()
{
}

void ConcreteStrategyA::algorithm()
{
	std::cout << "use algorithm A" << std::endl;
}
