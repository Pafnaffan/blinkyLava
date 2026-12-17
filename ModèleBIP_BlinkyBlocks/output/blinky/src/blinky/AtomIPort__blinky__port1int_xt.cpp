#include <blinky/AtomIPort__blinky__port1int_xt.hpp>

AtomIPort__blinky__port1int_xt::AtomIPort__blinky__port1int_xt(const string &name) : AtomInternalPort(name),
    mIsEnabled(false),
    mIsDisabledByPriorities(false) {
}

AtomIPort__blinky__port1int_xt::~AtomIPort__blinky__port1int_xt() {
}
