#include <blinky/ConnPort__blinky__internal_xport_xt.hpp>

ConnPort__blinky__internal_xport_xt::ConnPort__blinky__internal_xport_xt(const string &name) : 
    PortItf(name, CONNECTOR_EXPORT),
    Port(name, CONNECTOR_EXPORT),
    ConnectorExportPort(name),
    PT__blinky__internal_xport_xt(name, CONNECTOR_EXPORT) {
}

ConnPort__blinky__internal_xport_xt::~ConnPort__blinky__internal_xport_xt() {
}
