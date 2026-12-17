#ifndef INCLUDE_BLINKY_QPR____BLINKY____BLINKYPORT__XSND__XT_HPP_
#define INCLUDE_BLINKY_QPR____BLINKY____BLINKYPORT__XSND__XT_HPP_

#include <QuotedPortReference.hpp>

#include <blinky/PT__blinky__blinkyport_xsnd_xt.hpp>

class QPR__blinky__blinkyport_xsnd_xt : public QuotedPortReference {
public:
    QPR__blinky__blinkyport_xsnd_xt(PT__blinky__blinkyport_xsnd_xt &port, const bool &trigger);
    virtual ~QPR__blinky__blinkyport_xsnd_xt();
}; 

#endif // INCLUDE_BLINKY_QPR____BLINKY____BLINKYPORT__XSND__XT_HPP_
