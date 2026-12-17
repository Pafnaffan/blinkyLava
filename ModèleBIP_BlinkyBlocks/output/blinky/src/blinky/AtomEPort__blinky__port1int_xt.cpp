
#include <blinky/AtomEPort__blinky__port1int_xt.hpp>
#include <blinky/PV__blinky__port1int_xt.hpp>

AtomEPort__blinky__port1int_xt::AtomEPort__blinky__port1int_xt(const string &name, bool hasEarlyUpdate) :
    PortItf(name, ATOM_EXPORT),
    Port(name, ATOM_EXPORT),
    AtomExportPort(name, hasEarlyUpdate),
    PT__blinky__port1int_xt(name, ATOM_EXPORT),
    mIsReset(false) {
}

AtomEPort__blinky__port1int_xt::~AtomEPort__blinky__port1int_xt(){
}
