#ifndef INCLUDE_MULTIPLE__XBLINKIES_INTERV____MULTIPLE__XBLINKIES____INTSTOPPER__XT_HPP_
#define INCLUDE_MULTIPLE__XBLINKIES_INTERV____MULTIPLE__XBLINKIES____INTSTOPPER__XT_HPP_


#include <multiple_xblinkies/Inter__multiple_xblinkies__intstopper_xt.hpp>

class Port;
class PortValue;
class ConnT__multiple_xblinkies__intstopper_xt;

class InterV__multiple_xblinkies__intstopper_xt : public InteractionValue {
public:
    virtual ~InterV__multiple_xblinkies__intstopper_xt();

    // getters for references (declared pure virtual in interface)
    virtual const Interaction &interaction() const { return mInteraction; }
    virtual const vector<PortValue *> &portValues() const;
    virtual bool hasPortValues() const;

    // specific operations
    const vector<Port *> &ports() const { return mInteraction.ports(); }

    // Only allow the connector to call the ctor here (see createInteractionValue() method)
    friend class ConnT__multiple_xblinkies__intstopper_xt;

protected:
    InterV__multiple_xblinkies__intstopper_xt(const ConnT__multiple_xblinkies__intstopper_xt &connector, const Interaction& interaction, const vector<PortValue *> &values);
    Inter__multiple_xblinkies__intstopper_xt mInteraction;
    vector<PortValue *> &portValues();
    vector<PortValue *> mPortValues;

    void commonRecycle(const Interaction& interaction, const vector<PortValue *> &values);


}; 

inline
const vector<PortValue *> &InterV__multiple_xblinkies__intstopper_xt::portValues() const {
    return this->mPortValues;
}

inline
bool InterV__multiple_xblinkies__intstopper_xt::hasPortValues() const {
    return (!this->mPortValues.empty());
}

inline
vector<PortValue *> &InterV__multiple_xblinkies__intstopper_xt::portValues() {
    return mPortValues;
}

#endif // INCLUDE_MULTIPLE__XBLINKIES_INTERV____MULTIPLE__XBLINKIES____INTSTOPPER__XT_HPP_
