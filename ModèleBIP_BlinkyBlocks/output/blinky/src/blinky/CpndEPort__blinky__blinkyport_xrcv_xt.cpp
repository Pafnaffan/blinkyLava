#include <blinky/CpndEPort__blinky__blinkyport_xrcv_xt.hpp>

#include <blinky/PV__blinky__blinkyport_xrcv_xt.hpp>

CpndEPort__blinky__blinkyport_xrcv_xt::CpndEPort__blinky__blinkyport_xrcv_xt(const string &name) :
    PortItf(name, COMPOUND_EXPORT),
    Port(name, COMPOUND_EXPORT),
    CompoundExportPort(name),
    PT__blinky__blinkyport_xrcv_xt(name, COMPOUND_EXPORT) {
}

CpndEPort__blinky__blinkyport_xrcv_xt::~CpndEPort__blinky__blinkyport_xrcv_xt() {
}
