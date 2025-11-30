#include "Adaptee.h"

#include <iostream>

Adaptee::Adaptee()
{
}

Adaptee::~Adaptee()
{
}

void Adaptee::specificRequest()
{
	std::cout << "specificRequest()|this is real Request from Adaptee!" << std::endl;
}