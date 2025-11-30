#include "Mediator.h"

#include <iostream>

#include "Colleague.h"
Mediator::Mediator()
{
}

Mediator::~Mediator()
{
}

void Mediator::operation(int nWho, std::string str)
{
    std::cout << "Who:" << nWho << "operation:" << str << std::endl;
}

void Mediator::registered(int nWho, Colleague *aColleague)
{
    std::cout << "Who:" << nWho << "registered:" << aColleague << std::endl;
}