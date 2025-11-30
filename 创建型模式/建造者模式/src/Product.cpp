#include "Product.h"

#include <iostream>
Product::Product()
{
}

Product::~Product()
{
}

void Product::setA(std::string str)
{
	m_a = str;
}

void Product::setB(std::string str)
{
	m_b = str;
}

void Product::setC(std::string str)
{
	m_c = str;
}

void Product::show()
{
	std::cout << "product has" << m_a << m_b << m_c << std::endl;
}