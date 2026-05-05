//////Exception.h//////
#pragma once
#include <iostream>
#include <stdexcept>
using namespace std;

class LiquidException : public exception {
    string message;
public:
    LiquidException(string msg) : message(msg) {}
    const char* what() const noexcept override { return message.c_str(); }
};
