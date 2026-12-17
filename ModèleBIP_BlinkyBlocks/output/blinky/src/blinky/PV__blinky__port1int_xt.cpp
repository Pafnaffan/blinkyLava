#include <blinky/PV__blinky__port1int_xt.hpp>

#include <iostream>
#include <sstream>

PV__blinky__port1int_xt::PV__blinky__port1int_xt(int &_m_v) : PortValue(),  m_v(_m_v) {
}

string PV__blinky__port1int_xt::toString() const {
    ostringstream oss;

    oss << "v=" << m_v << ';';
    return oss.str();
}

PV__blinky__port1int_xt::~PV__blinky__port1int_xt() {
}


