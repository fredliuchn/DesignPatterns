#pragma once
#include "Target.h"
class Adaptee;

class Adapter : public Target
{

public:
	Adapter(Adaptee *adaptee);
	virtual ~Adapter();

	virtual void request();

private:
	Adaptee *m_pAdaptee;
};