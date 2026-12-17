#include <blinky/PV__blinky__blinkyport_xsnd_xt.hpp>

#include <iostream>
#include <sstream>

PV__blinky__blinkyport_xsnd_xt::PV__blinky__blinkyport_xsnd_xt(int &_m_tx1, int &_m_tx2, int &_m_tx3, int &_m_tx4, int &_m_tx5, int &_m_tx6) : PortValue(),  m_tx1(_m_tx1),  m_tx2(_m_tx2),  m_tx3(_m_tx3),  m_tx4(_m_tx4),  m_tx5(_m_tx5),  m_tx6(_m_tx6) {
}

string PV__blinky__blinkyport_xsnd_xt::toString() const {
    ostringstream oss;

    oss << "tx1=" << m_tx1 << ';';
    oss << "tx2=" << m_tx2 << ';';
    oss << "tx3=" << m_tx3 << ';';
    oss << "tx4=" << m_tx4 << ';';
    oss << "tx5=" << m_tx5 << ';';
    oss << "tx6=" << m_tx6 << ';';
    return oss.str();
}

PV__blinky__blinkyport_xsnd_xt::~PV__blinky__blinkyport_xsnd_xt() {
}


