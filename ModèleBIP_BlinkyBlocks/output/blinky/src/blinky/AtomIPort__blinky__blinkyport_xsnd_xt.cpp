#include <blinky/AtomIPort__blinky__blinkyport_xsnd_xt.hpp>

AtomIPort__blinky__blinkyport_xsnd_xt::AtomIPort__blinky__blinkyport_xsnd_xt(const string &name) : AtomInternalPort(name),
    mIsEnabled(false),
    mIsDisabledByPriorities(false) {
}

AtomIPort__blinky__blinkyport_xsnd_xt::~AtomIPort__blinky__blinkyport_xsnd_xt() {
}
