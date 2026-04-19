#pragma once
#include <string>
#include <iostream>

class Element {
private:
    std::string name;
    int value;

public:
    Element() : name(""), value(0) {}
    Element(std::string n, int v) : name(n), value(v) {}

    bool operator<(const Element& other) const {
        return value < other.value;
    }

    bool operator==(const Element& other) const {
        return value == other.value;
    }

    int operator%(int mod) const {
        return value % mod;
    }

    friend std::ostream& operator<<(std::ostream& os, const Element& el) {
        os << "[" << el.name << ":" << el.value << "]";
        return os;
    }
};
