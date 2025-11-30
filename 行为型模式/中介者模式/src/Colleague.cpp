#include "Colleague.h"

#include <iostream>

#include "Mediator.h"
Colleague::Colleague()
{
}

Colleague::~Colleague()
{
}

void Colleague::receivemsg(std::string str)
{
	std::cout << "reveivemsg:" << str << std::endl;
}

void Colleague::sendmsg(int toWho, std::string str)
{
	std::cout << "Who:" << toWho << "sendmsg:" << str << std::endl;
}

void Colleague::setMediator(Mediator *aMediator)
{
	m_pMediator = aMediator;
}