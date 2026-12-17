#ifndef INCLUDE_BLINKY_ATOMIPORT____BLINKY____BLINKYPORT__XRCV__XT_HPP_
#define INCLUDE_BLINKY_ATOMIPORT____BLINKY____BLINKYPORT__XRCV__XT_HPP_

#include <AtomInternalPort.hpp>

#include <blinky/PT__blinky__blinkyport_xrcv_xt.hpp>
#include <blinky/PV__blinky__blinkyport_xrcv_xt.hpp>

class AtomIPort__blinky__blinkyport_xrcv_xt : public AtomInternalPort {
public:
    AtomIPort__blinky__blinkyport_xrcv_xt(const string &name);
    virtual ~AtomIPort__blinky__blinkyport_xrcv_xt();

    PortValue &portValue() const;
    bool hasPortValue() const;
    void setPortValue(PortValue &portValue);
    void clearPortValue();

    bool isEnabled() const;
    void setIsEnabled(bool b);
    bool isDisabledByPriorities() const;
    void setIsDisabledByPriorities(bool b);

protected:
    PV__blinky__blinkyport_xrcv_xt *mPortValue;

private:
    bool mIsEnabled;
    bool mIsDisabledByPriorities;
}; 

inline
PortValue &AtomIPort__blinky__blinkyport_xrcv_xt::portValue() const {
    return *mPortValue;
}

inline
bool AtomIPort__blinky__blinkyport_xrcv_xt::hasPortValue() const {
    return mPortValue != NULL;
}

inline
void AtomIPort__blinky__blinkyport_xrcv_xt::setPortValue(PortValue &portValue) {
    assert(dynamic_cast<PV__blinky__blinkyport_xrcv_xt *>(&portValue) != NULL);
    mPortValue = static_cast<PV__blinky__blinkyport_xrcv_xt *> (&portValue);
}
inline
void AtomIPort__blinky__blinkyport_xrcv_xt::clearPortValue() {
    mPortValue = NULL;
}

inline
bool AtomIPort__blinky__blinkyport_xrcv_xt::isEnabled() const {
    return mIsEnabled;
}

inline
void AtomIPort__blinky__blinkyport_xrcv_xt::setIsEnabled(bool b) {
    mIsEnabled = b;
}

inline
bool AtomIPort__blinky__blinkyport_xrcv_xt::isDisabledByPriorities() const {
    return mIsDisabledByPriorities;
}

inline
void AtomIPort__blinky__blinkyport_xrcv_xt::setIsDisabledByPriorities(bool b) {
    mIsDisabledByPriorities = b;
}

#endif // INCLUDE_BLINKY_ATOMIPORT____BLINKY____BLINKYPORT__XRCV__XT_HPP_
