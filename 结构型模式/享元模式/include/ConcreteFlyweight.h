#pragma once
#include "Flyweight.h"
#include <string>

class ConcreteFlyweight : public Flyweight
{

public:
	ConcreteFlyweight(std::string str);
	virtual ~ConcreteFlyweight();

	virtual void operation();

private:
	std::string intrinsicState;
};