#include <iostream>
#pragma once

template < int modulo > class IntMod {
public:
    IntMod() : value(0) {}
    IntMod(int v) {
        value = v % modulo;
        if (value < 0) value+=modulo;
    }
    IntMod<modulo> operator+(const IntMod<modulo>& other) const {
        return IntMod(value + other.value);
    }
    IntMod<modulo> operator-(const IntMod<modulo>& other) const {
        return IntMod(value - other.value);
    }

    IntMod& operator+=(const IntMod& other) {
        value += other.value;
        value %= modulo;
        return *this;
    }
    IntMod operator*(const IntMod& other) const {
        return IntMod(value * other.value);
    }
    //operator int() const { return value; }
    int get()  {return value;}
    void describe() {
        std::cout << "value  = " << value << std::endl;
        std::cout << "modulo = "<< modulo << std::endl;
    }
private:
    int value;

};
