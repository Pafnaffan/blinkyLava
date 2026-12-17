#ifndef INCLUDE_BLINKY_PV____BLINKY____BLINKYPORT__XRCV__XT_HPP_
#define INCLUDE_BLINKY_PV____BLINKY____BLINKYPORT__XRCV__XT_HPP_

#include <PortValue.hpp>

#include <blinky/PT__blinky__blinkyport_xrcv_xt.hpp>

class PV__blinky__blinkyport_xrcv_xt : public PortValue {
public:
    PV__blinky__blinkyport_xrcv_xt(int &_m_rx1, int &_m_rx2, int &_m_rx3, int &_m_rx4, int &_m_rx5, int &_m_rx6);
    virtual ~PV__blinky__blinkyport_xrcv_xt();

    virtual string toString() const;


    // get/set for data.
    const int& get_rx1() const;
    int& get_rx1();
    void set_rx1(const int &_m_rx1);

    const int& get_rx2() const;
    int& get_rx2();
    void set_rx2(const int &_m_rx2);

    const int& get_rx3() const;
    int& get_rx3();
    void set_rx3(const int &_m_rx3);

    const int& get_rx4() const;
    int& get_rx4();
    void set_rx4(const int &_m_rx4);

    const int& get_rx5() const;
    int& get_rx5();
    void set_rx5(const int &_m_rx5);

    const int& get_rx6() const;
    int& get_rx6();
    void set_rx6(const int &_m_rx6);

private:
    // data fields from Port type.
    int &m_rx1;
    int &m_rx2;
    int &m_rx3;
    int &m_rx4;
    int &m_rx5;
    int &m_rx6;
}; 



    // get/set for data.
inline
const int& PV__blinky__blinkyport_xrcv_xt::get_rx1() const {
    return m_rx1;
}
inline
int& PV__blinky__blinkyport_xrcv_xt::get_rx1() {
    return m_rx1;
}
inline
void PV__blinky__blinkyport_xrcv_xt::set_rx1(const int &_m_rx1) {
    m_rx1 = _m_rx1;
}

inline
const int& PV__blinky__blinkyport_xrcv_xt::get_rx2() const {
    return m_rx2;
}
inline
int& PV__blinky__blinkyport_xrcv_xt::get_rx2() {
    return m_rx2;
}
inline
void PV__blinky__blinkyport_xrcv_xt::set_rx2(const int &_m_rx2) {
    m_rx2 = _m_rx2;
}

inline
const int& PV__blinky__blinkyport_xrcv_xt::get_rx3() const {
    return m_rx3;
}
inline
int& PV__blinky__blinkyport_xrcv_xt::get_rx3() {
    return m_rx3;
}
inline
void PV__blinky__blinkyport_xrcv_xt::set_rx3(const int &_m_rx3) {
    m_rx3 = _m_rx3;
}

inline
const int& PV__blinky__blinkyport_xrcv_xt::get_rx4() const {
    return m_rx4;
}
inline
int& PV__blinky__blinkyport_xrcv_xt::get_rx4() {
    return m_rx4;
}
inline
void PV__blinky__blinkyport_xrcv_xt::set_rx4(const int &_m_rx4) {
    m_rx4 = _m_rx4;
}

inline
const int& PV__blinky__blinkyport_xrcv_xt::get_rx5() const {
    return m_rx5;
}
inline
int& PV__blinky__blinkyport_xrcv_xt::get_rx5() {
    return m_rx5;
}
inline
void PV__blinky__blinkyport_xrcv_xt::set_rx5(const int &_m_rx5) {
    m_rx5 = _m_rx5;
}

inline
const int& PV__blinky__blinkyport_xrcv_xt::get_rx6() const {
    return m_rx6;
}
inline
int& PV__blinky__blinkyport_xrcv_xt::get_rx6() {
    return m_rx6;
}
inline
void PV__blinky__blinkyport_xrcv_xt::set_rx6(const int &_m_rx6) {
    m_rx6 = _m_rx6;
}


#endif // INCLUDE_BLINKY_PV____BLINKY____BLINKYPORT__XRCV__XT_HPP_
