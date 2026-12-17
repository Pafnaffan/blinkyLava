#ifndef INCLUDE_BLINKY_CONNPORT____BLINKY____INTERNAL__XPORT__XT_HPP_
#define INCLUDE_BLINKY_CONNPORT____BLINKY____INTERNAL__XPORT__XT_HPP_

#include <ConnectorExportPort.hpp>

#include <blinky/PT__blinky__internal_xport_xt.hpp>

class ConnPort__blinky__internal_xport_xt : public virtual Port,
                public ConnectorExportPort,
                public PT__blinky__internal_xport_xt {
public:
    ConnPort__blinky__internal_xport_xt(const string &name);
    virtual ~ConnPort__blinky__internal_xport_xt();
}; 

#endif // INCLUDE_BLINKY_CONNPORT____BLINKY____INTERNAL__XPORT__XT_HPP_
