#include "Abstraction.h"

#include "Implementor.h"
Abstraction::Abstraction()
{
}

Abstraction::~Abstraction()
{
	delete m_pImp;
}

Abstraction::Abstraction(Implementor *imp)
{
	m_pImp = imp;
}

void Abstraction::operation()
{
}