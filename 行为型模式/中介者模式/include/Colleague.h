#pragma once
#include <string>

class Mediator;

class Colleague
{

public:
	Colleague();
	virtual ~Colleague();

	virtual void receivemsg(std::string str);
	virtual void sendmsg(int toWho, std::string str);
	void setMediator(Mediator *aMediator);

protected:
	Mediator *m_pMediator;
};