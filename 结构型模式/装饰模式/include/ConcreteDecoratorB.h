#pragma once
#include "Decorator.h"

class Component;

class ConcreteDecoratorB : public Decorator
{

public:
	ConcreteDecoratorB(Component *pcmp);
	virtual ~ConcreteDecoratorB();

	void addBehavior();
	virtual void operation();
};