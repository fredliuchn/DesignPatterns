#include "Singleton.h"
int main()
{
    Singleton *sg = Singleton::getInstance();
    sg->singletonOperation();
}