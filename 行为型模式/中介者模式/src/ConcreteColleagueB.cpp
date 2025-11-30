#include "ConcreteColleagueB.h"

#include <iostream>

#include "Mediator.h"

ConcreteColleagueB::ConcreteColleagueB()
{
}

ConcreteColleagueB::~ConcreteColleagueB()
{
}

void ConcreteColleagueB::sendmsg(int toWho, std::string str)
{
	std::cout << "send msg from colleagueB,to:" << toWho << std::endl;
	m_pMediator->operation(toWho, str);
}

void ConcreteColleagueB::receivemsg(std::string str)
{
	std::cout << "ConcreteColleagueB reveivemsg:" << str << std::endl;
}
