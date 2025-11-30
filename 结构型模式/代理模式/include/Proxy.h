#pragma once
#include "Subject.h"

class RealSubject;

class Proxy : public Subject
{

public:
	Proxy();
	virtual ~Proxy();

	void request();

private:
	void afterRequest();
	void preRequest();
	RealSubject *m_pRealSubject;
};