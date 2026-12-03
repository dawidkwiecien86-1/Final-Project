#include "gmachine.hpp"

#include <cassert>
#include <iostream>

int main()
{
    GMachine gm;

    gm.addGlobal("id", 1, 0);

    std::vector<gcode> code =
    {
        {Instruct::PushInt, 86},
        {Instruct::PushGlobal, 0, "id"},
        {Instruct::MkAp},
        {Instruct::PushInt, 86},
        {Instruct::Update, 1}
    };

    gm.loadCode(code);
    gm.run();

    gm.printHeap();

    return 0;
}