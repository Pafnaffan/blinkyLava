#ifndef INCLUDE_BLINKY_PV____BLINKY____BLINKYPORT__XSND__XT_HPP_
#define INCLUDE_BLINKY_PV____BLINKY____BLINKYPORT__XSND__XT_HPP_

#include <PortValue.hpp>

#include <blinky/PT__blinky__blinkyport_xsnd_xt.hpp>

class PV__blinky__blinkyport_xsnd_xt : public PortValue {
public:
    PV__blinky__blinkyport_xsnd_xt(int &_m_tx1, int &_m_tx2, int &_m_tx3, int &_m_tx4, int &_m_tx5, int &_m_tx6);
    virtual ~PV__blinky__blinkyport_xsnd_xt();

    virtual string toString() const;


    // get/set for data.
    const int& get_tx1() const;
    int& get_tx1();
    void set_tx1(const int &_m_tx1);

    const int& get_tx2() const;
    int& get_tx2();
    void set_tx2(const int &_m_tx2);

    const int& get_tx3() const;
    int& get_tx3();
    void set_tx3(const int &_m_tx3);

    const int& get_tx4() const;
    int& get_tx4();
    void set_tx4(const int &_m_tx4);

    const int& get_tx5() const;
    int& get_tx5();
    void set_tx5(const int &_m_tx5);

    const int& get_tx6() const;
    int& get_tx6();
    void set_tx6(const int &_m_tx6);

private:
    // data fields from Port type.
    int &m_tx1;
    int &m_tx2;
    int &m_tx3;
    int &m_tx4;
    int &m_tx5;
    int &m_tx6;
}; 



    // get/set for data.
inline
const int& PV__blinky__blinkyport_xsnd_xt::get_tx1() const {
    return m_tx1;
}
inline
int& PV__blinky__blinkyport_xsnd_xt::get_tx1() {
    return m_tx1;
}
inline
void PV__blinky__blinkyport_xsnd_xt::set_tx1(const int &_m_tx1) {
    m_tx1 = _m_tx1;
}

inline
const int& PV__blinky__blinkyport_xsnd_xt::get_tx2() const {
    return m_tx2;
}
inline
int& PV__blinky__blinkyport_xsnd_xt::get_tx2() {
    return m_tx2;
}
inline
void PV__blinky__blinkyport_xsnd_xt::set_tx2(const int &_m_tx2) {
    m_tx2 = _m_tx2;
}

inline
const int& PV__blinky__blinkyport_xsnd_xt::get_tx3() const {
    return m_tx3;
}
inline
int& PV__blinky__blinkyport_xsnd_xt::get_tx3() {
    return m_tx3;
}
inline
void PV__blinky__blinkyport_xsnd_xt::set_tx3(const int &_m_tx3) {
    m_tx3 = _m_tx3;
}

inline
const int& PV__blinky__blinkyport_xsnd_xt::get_tx4() const {
    return m_tx4;
}
inline
int& PV__blinky__blinkyport_xsnd_xt::get_tx4() {
    return m_tx4;
}
inline
void PV__blinky__blinkyport_xsnd_xt::set_tx4(const int &_m_tx4) {
    m_tx4 = _m_tx4;
}

inline
const int& PV__blinky__blinkyport_xsnd_xt::get_tx5() const {
    return m_tx5;
}
inline
int& PV__blinky__blinkyport_xsnd_xt::get_tx5() {
    return m_tx5;
}
inline
void PV__blinky__blinkyport_xsnd_xt::set_tx5(const int &_m_tx5) {
    m_tx5 = _m_tx5;
}

inline
const int& PV__blinky__blinkyport_xsnd_xt::get_tx6() const {
    return m_tx6;
}
inline
int& PV__blinky__blinkyport_xsnd_xt::get_tx6() {
    return m_tx6;
}
inline
void PV__blinky__blinkyport_xsnd_xt::set_tx6(const int &_m_tx6) {
    m_tx6 = _m_tx6;
}


#endif // INCLUDE_BLINKY_PV____BLINKY____BLINKYPORT__XSND__XT_HPP_
