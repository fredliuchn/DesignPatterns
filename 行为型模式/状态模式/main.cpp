#include <iostream>

#include "Context.h"
#include "ConcreteStateA.h"
#include "ConcreteStateB.h"

int main()
{
	char a = '0';
	if ('0' == a)
		std::cout << "yes" << std::endl;
	else
		std::cout << "no" << std::endl;

	Context *c = new Context();
	c->request();
	c->request();
	c->request();

	delete c;
	return 0;
}
