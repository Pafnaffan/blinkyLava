
#include <blinky/AtomEPort__blinky__blinkyport_xsnd_xt.hpp>
#include <blinky/PV__blinky__blinkyport_xsnd_xt.hpp>

AtomEPort__blinky__blinkyport_xsnd_xt::AtomEPort__blinky__blinkyport_xsnd_xt(const string &name, bool hasEarlyUpdate) :
    PortItf(name, ATOM_EXPORT),
    Port(name, ATOM_EXPORT),
    AtomExportPort(name, hasEarlyUpdate),
    PT__blinky__blinkyport_xsnd_xt(name, ATOM_EXPORT),
    mIsReset(false) {
}

AtomEPort__blinky__blinkyport_xsnd_xt::~AtomEPort__blinky__blinkyport_xsnd_xt(){
}
