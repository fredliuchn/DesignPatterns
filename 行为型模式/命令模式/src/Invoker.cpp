#include "Invoker.h"

#include <iostream>

#include "Command.h"

Invoker::Invoker(Command *pCommand)
{
	m_pCommand = pCommand;
}

Invoker::~Invoker()
{
}

void Invoker::call()
{
	std::cout << "invoker calling" << std::endl;
	m_pCommand->execute();
}