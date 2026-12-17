#ifndef INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____BLINKYPORT__XSND__XT_HPP_
#define INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____BLINKYPORT__XSND__XT_HPP_

#include <AtomExternalPort.hpp>

#include <blinky/PT__blinky__blinkyport_xsnd_xt.hpp>

class AtomExternalPort__blinky__blinkyport_xsnd_xt : public AtomExternalPort {
public:
    AtomExternalPort__blinky__blinkyport_xsnd_xt(const string &name, const EventConsumptionPolicy &policy);
    virtual ~AtomExternalPort__blinky__blinkyport_xsnd_xt();

    virtual void initialize() { }
    virtual bool hasEvent() const { return false; }
    virtual void popEvent() { }
    virtual void purgeEvents() { }

    virtual int &lastEvent_get_tx1() { return m_tx1; }
    virtual int &lastEvent_get_tx2() { return m_tx2; }
    virtual int &lastEvent_get_tx3() { return m_tx3; }
    virtual int &lastEvent_get_tx4() { return m_tx4; }
    virtual int &lastEvent_get_tx5() { return m_tx5; }
    virtual int &lastEvent_get_tx6() { return m_tx6; }

protected:
    int m_tx1;
    int m_tx2;
    int m_tx3;
    int m_tx4;
    int m_tx5;
    int m_tx6;

private:
};

#endif // INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____BLINKYPORT__XSND__XT_HPP_
