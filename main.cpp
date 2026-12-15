#include "parser.h"
#include <cassert>
#include <iostream>

int main(){
    Packet test1 = Parser("POT:74");
    assert(test1.valid);
    assert(test1.sensor == "POT");
    assert(test1.value == 74);

    std::cout << "test passed" << '\n';

    return 0;
}