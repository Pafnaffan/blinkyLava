#ifndef INCLUDE_BLINKY_CONNPORT____BLINKY____BLINKYPORT__XSND__XT_HPP_
#define INCLUDE_BLINKY_CONNPORT____BLINKY____BLINKYPORT__XSND__XT_HPP_

#include <ConnectorExportPort.hpp>

#include <blinky/PT__blinky__blinkyport_xsnd_xt.hpp>

class ConnPort__blinky__blinkyport_xsnd_xt : public virtual Port,
                public ConnectorExportPort,
                public PT__blinky__blinkyport_xsnd_xt {
public:
    ConnPort__blinky__blinkyport_xsnd_xt(const string &name);
    virtual ~ConnPort__blinky__blinkyport_xsnd_xt();
}; 

#endif // INCLUDE_BLINKY_CONNPORT____BLINKY____BLINKYPORT__XSND__XT_HPP_
