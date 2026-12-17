#ifndef INCLUDE_BLINKY_PV____BLINKY____INTERNAL__XPORT__XT_HPP_
#define INCLUDE_BLINKY_PV____BLINKY____INTERNAL__XPORT__XT_HPP_

#include <PortValue.hpp>

#include <blinky/PT__blinky__internal_xport_xt.hpp>

class PV__blinky__internal_xport_xt : public PortValue {
public:
    PV__blinky__internal_xport_xt();
    virtual ~PV__blinky__internal_xport_xt();

    virtual string toString() const;


private:
}; 




#endif // INCLUDE_BLINKY_PV____BLINKY____INTERNAL__XPORT__XT_HPP_
