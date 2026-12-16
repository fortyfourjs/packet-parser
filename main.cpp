#include "parser.h"
#include <cassert>
#include <iostream>
#include <vector>
#include <string>

int main(){
    Packet test1 = Parser("POT:74");
    Packet test2 = Parser("TEMP:0");
    Packet test3 = Parser("DIST:120");

    std::vector<std::string> tests_fail = {"p-OT:", "64:POT", "POT:abc", "POT:99999999999999999999", "POT:74agg", "POT:", ":74", "", "POT74"};
    
    for(size_t i=0; i<tests_fail.size(); i++){
        Packet test = Parser(tests_fail[i]);
        assert(!test.valid);
    }
    assert(test1.sensor == "POT");
    assert(test1.value == 74);
    assert(test1.valid);

    assert(test2.sensor == "TEMP");
    assert(test2.value == 0);
    assert(test2.valid);

    assert(test3.sensor == "DIST");
    assert(test3.value == 120);
    assert(test3.valid);


    std::cout << "test passed" << '\n';

    return 0;
}