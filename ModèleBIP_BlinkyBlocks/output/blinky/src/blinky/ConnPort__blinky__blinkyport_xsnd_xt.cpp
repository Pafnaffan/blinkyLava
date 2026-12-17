#include <blinky/ConnPort__blinky__blinkyport_xsnd_xt.hpp>

ConnPort__blinky__blinkyport_xsnd_xt::ConnPort__blinky__blinkyport_xsnd_xt(const string &name) : 
    PortItf(name, CONNECTOR_EXPORT),
    Port(name, CONNECTOR_EXPORT),
    ConnectorExportPort(name),
    PT__blinky__blinkyport_xsnd_xt(name, CONNECTOR_EXPORT) {
}

ConnPort__blinky__blinkyport_xsnd_xt::~ConnPort__blinky__blinkyport_xsnd_xt() {
}
