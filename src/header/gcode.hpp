#pragma once

#include <string>

// enum with all possible g-code instruction operands
enum class Instruct
{
    PushInt,
    PushGlobal,
    Push,
    MkAp,
    Update,
    Pop
};

// contains the differents parts of a g-code instruction
struct gcode
{
    Instruct instruct;
    int operand = 0;
    std::string name = "";
};