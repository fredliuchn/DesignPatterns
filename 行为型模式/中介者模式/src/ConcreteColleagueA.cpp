#include "ConcreteColleagueA.h"

#include <iostream>

#include "Mediator.h"
ConcreteColleagueA::ConcreteColleagueA()
{
}

ConcreteColleagueA::~ConcreteColleagueA()
{
}

void ConcreteColleagueA::sendmsg(int toWho, std::string str)
{
	std::cout << "send msg from colleagueA,to:" << toWho << std::endl;
	m_pMediator->operation(toWho, str);
}

void ConcreteColleagueA::receivemsg(std::string str)
{
	std::cout << "ConcreteColleagueA reveivemsg:" << str << std::endl;
}
