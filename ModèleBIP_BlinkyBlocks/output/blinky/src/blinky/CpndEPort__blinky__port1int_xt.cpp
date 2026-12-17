#include <blinky/CpndEPort__blinky__port1int_xt.hpp>

#include <blinky/PV__blinky__port1int_xt.hpp>

CpndEPort__blinky__port1int_xt::CpndEPort__blinky__port1int_xt(const string &name) :
    PortItf(name, COMPOUND_EXPORT),
    Port(name, COMPOUND_EXPORT),
    CompoundExportPort(name),
    PT__blinky__port1int_xt(name, COMPOUND_EXPORT) {
}

CpndEPort__blinky__port1int_xt::~CpndEPort__blinky__port1int_xt() {
}
