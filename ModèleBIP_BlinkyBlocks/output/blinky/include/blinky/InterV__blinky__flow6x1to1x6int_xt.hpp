#ifndef INCLUDE_BLINKY_INTERV____BLINKY____FLOW6X1TO1X6INT__XT_HPP_
#define INCLUDE_BLINKY_INTERV____BLINKY____FLOW6X1TO1X6INT__XT_HPP_


#include <blinky/Inter__blinky__flow6x1to1x6int_xt.hpp>

class Port;
class PortValue;
class ConnT__blinky__flow6x1to1x6int_xt;

class InterV__blinky__flow6x1to1x6int_xt : public InteractionValue {
public:
    virtual ~InterV__blinky__flow6x1to1x6int_xt();

    // getters for references (declared pure virtual in interface)
    virtual const Interaction &interaction() const { return mInteraction; }
    virtual const vector<PortValue *> &portValues() const;
    virtual bool hasPortValues() const;

    // specific operations
    const vector<Port *> &ports() const { return mInteraction.ports(); }

    // Only allow the connector to call the ctor here (see createInteractionValue() method)
    friend class ConnT__blinky__flow6x1to1x6int_xt;

protected:
    InterV__blinky__flow6x1to1x6int_xt(const ConnT__blinky__flow6x1to1x6int_xt &connector, const Interaction& interaction, const vector<PortValue *> &values);
    Inter__blinky__flow6x1to1x6int_xt mInteraction;
    vector<PortValue *> &portValues();
    vector<PortValue *> mPortValues;

    void commonRecycle(const Interaction& interaction, const vector<PortValue *> &values);


}; 

inline
const vector<PortValue *> &InterV__blinky__flow6x1to1x6int_xt::portValues() const {
    return this->mPortValues;
}

inline
bool InterV__blinky__flow6x1to1x6int_xt::hasPortValues() const {
    return (!this->mPortValues.empty());
}

inline
vector<PortValue *> &InterV__blinky__flow6x1to1x6int_xt::portValues() {
    return mPortValues;
}

#endif // INCLUDE_BLINKY_INTERV____BLINKY____FLOW6X1TO1X6INT__XT_HPP_
