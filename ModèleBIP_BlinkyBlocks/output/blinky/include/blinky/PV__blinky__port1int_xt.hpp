#ifndef INCLUDE_BLINKY_PV____BLINKY____PORT1INT__XT_HPP_
#define INCLUDE_BLINKY_PV____BLINKY____PORT1INT__XT_HPP_

#include <PortValue.hpp>

#include <blinky/PT__blinky__port1int_xt.hpp>

class PV__blinky__port1int_xt : public PortValue {
public:
    PV__blinky__port1int_xt(int &_m_v);
    virtual ~PV__blinky__port1int_xt();

    virtual string toString() const;


    // get/set for data.
    const int& get_v() const;
    int& get_v();
    void set_v(const int &_m_v);

private:
    // data fields from Port type.
    int &m_v;
}; 



    // get/set for data.
inline
const int& PV__blinky__port1int_xt::get_v() const {
    return m_v;
}
inline
int& PV__blinky__port1int_xt::get_v() {
    return m_v;
}
inline
void PV__blinky__port1int_xt::set_v(const int &_m_v) {
    m_v = _m_v;
}


#endif // INCLUDE_BLINKY_PV____BLINKY____PORT1INT__XT_HPP_
