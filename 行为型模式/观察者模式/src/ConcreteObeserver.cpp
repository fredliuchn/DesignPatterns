#include "ConcreteObeserver.h"

#include <iostream>

#include "Subject.h"
ConcreteObeserver::ConcreteObeserver(std::string name)
{
	m_objName = name;
}

ConcreteObeserver::~ConcreteObeserver()
{
}

void ConcreteObeserver::update(Subject *sub)
{
	m_obeserverState = sub->getState();
	std::cout << "update oberserver[" << m_objName << "] state:" << m_obeserverState << std::endl;
}
