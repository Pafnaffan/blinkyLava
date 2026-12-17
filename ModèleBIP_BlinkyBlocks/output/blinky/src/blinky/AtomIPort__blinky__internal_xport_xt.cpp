#include <blinky/AtomIPort__blinky__internal_xport_xt.hpp>

AtomIPort__blinky__internal_xport_xt::AtomIPort__blinky__internal_xport_xt(const string &name) : AtomInternalPort(name),
    mIsEnabled(false),
    mIsDisabledByPriorities(false) {
}

AtomIPort__blinky__internal_xport_xt::~AtomIPort__blinky__internal_xport_xt() {
}
