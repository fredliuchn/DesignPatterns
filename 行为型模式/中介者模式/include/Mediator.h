#pragma once
#include <string>

class Colleague;

class Mediator
{

public:
	Mediator();
	virtual ~Mediator();

	virtual void operation(int nWho, std::string str);
	virtual void registered(int nWho, Colleague *aColleague);
};