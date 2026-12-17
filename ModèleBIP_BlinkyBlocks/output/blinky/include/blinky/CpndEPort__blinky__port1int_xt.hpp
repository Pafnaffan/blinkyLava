#ifndef INCLUDE_BLINKY_CPNDEPORT____BLINKY____PORT1INT__XT_HPP_
#define INCLUDE_BLINKY_CPNDEPORT____BLINKY____PORT1INT__XT_HPP_

#include <CompoundExportPort.hpp>

#include <blinky/PT__blinky__port1int_xt.hpp>

class CpndEPort__blinky__port1int_xt :
    public virtual Port,
    public CompoundExportPort,
    public PT__blinky__port1int_xt {
public:
    CpndEPort__blinky__port1int_xt(const string &name);
    virtual ~CpndEPort__blinky__port1int_xt();
}; 

#endif // INCLUDE_BLINKY_CPNDEPORT____BLINKY____PORT1INT__XT_HPP_
