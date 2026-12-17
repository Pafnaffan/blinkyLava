#ifndef INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____BLINKYPORT__XRCV__XT_HPP_
#define INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____BLINKYPORT__XRCV__XT_HPP_

#include <AtomExternalPort.hpp>

#include <blinky/PT__blinky__blinkyport_xrcv_xt.hpp>

class AtomExternalPort__blinky__blinkyport_xrcv_xt : public AtomExternalPort {
public:
    AtomExternalPort__blinky__blinkyport_xrcv_xt(const string &name, const EventConsumptionPolicy &policy);
    virtual ~AtomExternalPort__blinky__blinkyport_xrcv_xt();

    virtual void initialize() { }
    virtual bool hasEvent() const { return false; }
    virtual void popEvent() { }
    virtual void purgeEvents() { }

    virtual int &lastEvent_get_rx1() { return m_rx1; }
    virtual int &lastEvent_get_rx2() { return m_rx2; }
    virtual int &lastEvent_get_rx3() { return m_rx3; }
    virtual int &lastEvent_get_rx4() { return m_rx4; }
    virtual int &lastEvent_get_rx5() { return m_rx5; }
    virtual int &lastEvent_get_rx6() { return m_rx6; }

protected:
    int m_rx1;
    int m_rx2;
    int m_rx3;
    int m_rx4;
    int m_rx5;
    int m_rx6;

private:
};

#endif // INCLUDE_BLINKY_ATOMEXTERNALPORT____BLINKY____BLINKYPORT__XRCV__XT_HPP_
