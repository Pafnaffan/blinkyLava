#include <blinky/PV__blinky__internal_xport_xt.hpp>

#include <iostream>
#include <sstream>

PV__blinky__internal_xport_xt::PV__blinky__internal_xport_xt() : PortValue() {
}

string PV__blinky__internal_xport_xt::toString() const {
    ostringstream oss;

    return oss.str();
}

PV__blinky__internal_xport_xt::~PV__blinky__internal_xport_xt() {
}


