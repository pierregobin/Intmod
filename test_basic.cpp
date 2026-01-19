#include <iostream>
#include <array>
#include "intmod.hpp"

int main(int argc, char **argv) {
    IntMod<3329> a(3096);
    IntMod<3329> b(49);
    std::cout << "a   = " << a.get() << std::endl;
    std::cout << "b   = " << b.get() << std::endl;
    std::cout << "a+b = " << (a+b).get() << std::endl;
    std::cout << "a*b = " << (a*b).get() << std::endl;
    a.describe();
    b.describe();

    IntMod<7681> NTT[4][4] = {
        {1, 1, 1, 1},
        {1, 3383, 7680, 4298},
        {1, 7680, 1,    7680},
        {1, 4298, 7680, 3383}
    };
    IntMod<7681> g[4] = {1, 2, 3, 4};
    IntMod<7681> gg[4];
    for(int i=0; i<4; i++) {
        gg[i] = 0;
        for(int j=0; j<4; j++) {
            gg[i] = gg[i] + NTT[i][j]*g[j];
        }
    }
    for(int i=0; i<4; i++) {
        std::cout << "gg[" << i << "] = " << gg[i].get() << std::endl;
    }

}

