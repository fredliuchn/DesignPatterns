#pragma once
#include "Command.h"

class Receiver;

class ConcreteCommand : public Command
{

public:
	ConcreteCommand(Receiver *pReceiver);
	virtual ~ConcreteCommand();
	virtual void execute();

private:
	Receiver *m_pReceiver;
};