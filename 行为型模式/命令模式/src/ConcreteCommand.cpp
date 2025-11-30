#include "ConcreteCommand.h"

#include <iostream>

#include "Receiver.h"
ConcreteCommand::ConcreteCommand(Receiver *pReceiver)
{
	m_pReceiver = pReceiver;
}

ConcreteCommand::~ConcreteCommand()
{
}

void ConcreteCommand::execute()
{
	std::cout << "ConcreteCommand::execute" << std::endl;
	m_pReceiver->action();
}