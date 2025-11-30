#include "ConcreteStateB.h"
#include "ConcreteStateA.h"
#include "Context.h"

#include <iostream>

State *ConcreteStateB::m_pState = nullptr;
ConcreteStateB::ConcreteStateB()
{
}

State *ConcreteStateB::Instance()
{
	if (nullptr == m_pState)
	{
		m_pState = new ConcreteStateB();
	}
	return m_pState;
}

ConcreteStateB::~ConcreteStateB()
{
}

void ConcreteStateB::handle(Context *c)
{
	std::cout << "doing something in State B.\n done,change state to A" << std::endl;
	c->changeState(ConcreteStateA::Instance());
}
