#pragma once
#include <string>

struct Packet{
    Packet() = default;

    std::string sensor;
    int value{};
    bool valid{false};
};
Packet Parser(const std::string&);
Packet ParseFramed(const std::string&);