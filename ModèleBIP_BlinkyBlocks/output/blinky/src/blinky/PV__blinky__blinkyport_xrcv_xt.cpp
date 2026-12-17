#include <blinky/PV__blinky__blinkyport_xrcv_xt.hpp>

#include <iostream>
#include <sstream>

PV__blinky__blinkyport_xrcv_xt::PV__blinky__blinkyport_xrcv_xt(int &_m_rx1, int &_m_rx2, int &_m_rx3, int &_m_rx4, int &_m_rx5, int &_m_rx6) : PortValue(),  m_rx1(_m_rx1),  m_rx2(_m_rx2),  m_rx3(_m_rx3),  m_rx4(_m_rx4),  m_rx5(_m_rx5),  m_rx6(_m_rx6) {
}

string PV__blinky__blinkyport_xrcv_xt::toString() const {
    ostringstream oss;

    oss << "rx1=" << m_rx1 << ';';
    oss << "rx2=" << m_rx2 << ';';
    oss << "rx3=" << m_rx3 << ';';
    oss << "rx4=" << m_rx4 << ';';
    oss << "rx5=" << m_rx5 << ';';
    oss << "rx6=" << m_rx6 << ';';
    return oss.str();
}

PV__blinky__blinkyport_xrcv_xt::~PV__blinky__blinkyport_xrcv_xt() {
}


