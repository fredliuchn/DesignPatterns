#include "ConcreteMediator.h"

#include <map>
#include <iostream>

#include "Colleague.h"
ConcreteMediator::ConcreteMediator()
{
}

ConcreteMediator::~ConcreteMediator()
{
}

void ConcreteMediator::operation(int nWho, std::string str)
{
	std::map<int, Colleague *>::const_iterator itr = m_mpColleague.find(nWho);
	if (itr == m_mpColleague.end())
	{
		std::cout << "not found this colleague!" << std::endl;
		return;
	}

	Colleague *pc = itr->second;
	pc->receivemsg(str);
}

void ConcreteMediator::registered(int nWho, Colleague *aColleague)
{
	std::map<int, Colleague *>::const_iterator itr = m_mpColleague.find(nWho);
	if (itr == m_mpColleague.end())
	{
		m_mpColleague.insert(std::make_pair(nWho, aColleague));
		// 同时将中介类暴露给colleague
		aColleague->setMediator(this);
	}
}