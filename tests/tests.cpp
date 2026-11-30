#include <cassert>
#include <iostream>
#include <string>

#include "heap.hpp"
#include "gmachine.hpp"

void randomTest()
{
    assert(1+1 == 2 && "Add msg here");
}

int main(int argc, char* argv[])
{
    if (argc != 2)
    {
        return 1;
    }

    std::string test = argv[1];

    if (test == "randomTest")
    {
        randomTest();
    }
    else
    {
        return 1;
    }

    return 0;
}