#include <blinky/AtomIPort__blinky__blinkyport_xrcv_xt.hpp>

AtomIPort__blinky__blinkyport_xrcv_xt::AtomIPort__blinky__blinkyport_xrcv_xt(const string &name) : AtomInternalPort(name),
    mIsEnabled(false),
    mIsDisabledByPriorities(false) {
}

AtomIPort__blinky__blinkyport_xrcv_xt::~AtomIPort__blinky__blinkyport_xrcv_xt() {
}
