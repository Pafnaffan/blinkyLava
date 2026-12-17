#ifndef INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____PORT1INT__XT_HPP_
#define INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____PORT1INT__XT_HPP_

#include <AtomExternalPort.hpp>

#include <blinky/PT__blinky__port1int_xt.hpp>

class AtomExternalPort__blinky__port1int_xt : public AtomExternalPort {
public:
    AtomExternalPort__blinky__port1int_xt(const string &name, const EventConsumptionPolicy &policy);
    virtual ~AtomExternalPort__blinky__port1int_xt();

    virtual void initialize() { }
    virtual bool hasEvent() const { return false; }
    virtual void popEvent() { }
    virtual void purgeEvents() { }

    virtual int &lastEvent_get_v() { return m_v; }

protected:
    int m_v;

private:
};

#endif // INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____PORT1INT__XT_HPP_
