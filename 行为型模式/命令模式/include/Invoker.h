#pragma once

class Command;

class Invoker
{
public:
	Invoker(Command *pCommand);
	virtual ~Invoker();
	void call();

private:
	Command *m_pCommand;
};