#ifndef INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____INTERNAL__XPORT__XT_HPP_
#define INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____INTERNAL__XPORT__XT_HPP_

#include <AtomExternalPort.hpp>

#include <blinky/PT__blinky__internal_xport_xt.hpp>

class AtomExternalPort__blinky__internal_xport_xt : public AtomExternalPort {
public:
    AtomExternalPort__blinky__internal_xport_xt(const string &name, const EventConsumptionPolicy &policy);
    virtual ~AtomExternalPort__blinky__internal_xport_xt();

    virtual void initialize() { }
    virtual bool hasEvent() const { return false; }
    virtual void popEvent() { }
    virtual void purgeEvents() { }


protected:

private:
};

#endif // INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____INTERNAL__XPORT__XT_HPP_
