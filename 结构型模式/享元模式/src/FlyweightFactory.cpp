#include "FlyweightFactory.h"

#include <iostream>

#include "ConcreteFlyweight.h"
#include "Flyweight.h"
FlyweightFactory::FlyweightFactory()
{
}

FlyweightFactory::~FlyweightFactory()
{
}

Flyweight *FlyweightFactory::getFlyweight(std::string str)
{
	std::map<std::string, Flyweight *>::iterator itr = m_mpFlyweight.find(str);
	if (itr == m_mpFlyweight.end())
	{
		Flyweight *fw = new ConcreteFlyweight(str);
		m_mpFlyweight.insert(make_pair(str, fw));
		return fw;
	}
	else
	{
		std::cout << "aready in the pool,use the exist one:" << std::endl;
		return itr->second;
	}
}