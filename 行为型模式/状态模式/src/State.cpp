#include "State.h"

#include <iostream>
State::State()
{
}

State::~State()
{
}

void State::handle(Context *context)
{
    std::cout << "State handle:" << context << std::endl;
}