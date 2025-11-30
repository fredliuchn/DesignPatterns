#pragma once
class Singleton
{

public:
	virtual ~Singleton();
	Singleton *m_Singleton;

	static Singleton* getInstance();
	void singletonOperation();

private:
	static Singleton * instance;

	Singleton();

};