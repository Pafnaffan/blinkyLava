#include <blinky/CpndEPort__blinky__blinkyport_xsnd_xt.hpp>

#include <blinky/PV__blinky__blinkyport_xsnd_xt.hpp>

CpndEPort__blinky__blinkyport_xsnd_xt::CpndEPort__blinky__blinkyport_xsnd_xt(const string &name) :
    PortItf(name, COMPOUND_EXPORT),
    Port(name, COMPOUND_EXPORT),
    CompoundExportPort(name),
    PT__blinky__blinkyport_xsnd_xt(name, COMPOUND_EXPORT) {
}

CpndEPort__blinky__blinkyport_xsnd_xt::~CpndEPort__blinky__blinkyport_xsnd_xt() {
}
