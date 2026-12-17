#ifndef INCLUDE_BLINKY_QPR____BLINKY____PORT1INT__XT_HPP_
#define INCLUDE_BLINKY_QPR____BLINKY____PORT1INT__XT_HPP_

#include <QuotedPortReference.hpp>

#include <blinky/PT__blinky__port1int_xt.hpp>

class QPR__blinky__port1int_xt : public QuotedPortReference {
public:
    QPR__blinky__port1int_xt(PT__blinky__port1int_xt &port, const bool &trigger);
    virtual ~QPR__blinky__port1int_xt();
}; 

#endif // INCLUDE_BLINKY_QPR____BLINKY____PORT1INT__XT_HPP_
