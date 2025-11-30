#pragma once
class Implementor;

class Abstraction
{
public:
	Abstraction();
	virtual ~Abstraction();

	Abstraction(Implementor *imp);
	virtual void operation();

protected:
	Implementor *m_pImp;
};