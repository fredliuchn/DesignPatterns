#include <iostream>

#include "Factory.h"
#include "Product.h"

int main()
{
    Product *prod = Factory::createProduct("A");

    prod->Use();

    delete prod;
}