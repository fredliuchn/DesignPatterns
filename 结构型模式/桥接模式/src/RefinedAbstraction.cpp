#include "RefinedAbstraction.h"

#include <iostream>

#include "Implementor.h"
RefinedAbstraction::RefinedAbstraction()
{
}

RefinedAbstraction::RefinedAbstraction(Implementor *imp)
	: Abstraction(imp)
{
}

RefinedAbstraction::~RefinedAbstraction()
{
}

void RefinedAbstraction::operation()
{
	std::cout << "do something else ,and then " << std::endl;
	m_pImp->operationImp();
}
