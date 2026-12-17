#ifndef INCLUDE_BLINKY_QPR____BLINKY____INTERNAL__XPORT__XT_HPP_
#define INCLUDE_BLINKY_QPR____BLINKY____INTERNAL__XPORT__XT_HPP_

#include <QuotedPortReference.hpp>

#include <blinky/PT__blinky__internal_xport_xt.hpp>

class QPR__blinky__internal_xport_xt : public QuotedPortReference {
public:
    QPR__blinky__internal_xport_xt(PT__blinky__internal_xport_xt &port, const bool &trigger);
    virtual ~QPR__blinky__internal_xport_xt();
}; 

#endif // INCLUDE_BLINKY_QPR____BLINKY____INTERNAL__XPORT__XT_HPP_
