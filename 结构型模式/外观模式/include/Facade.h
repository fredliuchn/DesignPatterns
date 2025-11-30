#pragma once
class SystemC;
class SystemA;
class SystemB;

class Facade
{
public:
	Facade();
	virtual ~Facade();

	void wrapOpration();

private:
	SystemC *m_SystemC;
	SystemA *m_SystemA;
	SystemB *m_SystemB;
};