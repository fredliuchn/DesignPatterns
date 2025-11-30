#include "Factory.h"
#include "ConcreteFactory.h"
#include "Product.h"

int main()
{
    Factory *fc = new ConcreteFactory();
    Product *prod = fc->factoryMethod();
    prod->use();

    delete fc;
    delete prod;
}