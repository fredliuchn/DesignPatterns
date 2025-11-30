#pragma once
#include "Decorator.h"

class Component;

class ConcreteDecoratorA : public Decorator
{
public:
	ConcreteDecoratorA(Component *pcmp);
	virtual ~ConcreteDecoratorA();

	void addBehavior();
	virtual void operation();
};