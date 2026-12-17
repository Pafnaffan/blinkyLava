#ifndef MULTIPLE__XBLINKIES_CONNT____MULTIPLE__XBLINKIES____INTSTOPPER__XT_HPP_
#define MULTIPLE__XBLINKIES_CONNT____MULTIPLE__XBLINKIES____INTSTOPPER__XT_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/multiple_blinkies.bip:6:4
// include package "master" header
#include <multiple_xblinkies.hpp>

#include <Connector.hpp>
#include <Interaction.hpp>
#include <PortValue.hpp>

#if __cplusplus >= 201103L
#include <atomic>
#endif


#include <blinky/QPR__blinky__port1int_xt.hpp>
#include <multiple_xblinkies/InterV__multiple_xblinkies__intstopper_xt.hpp>

class ConnT__multiple_xblinkies__intstopper_xt : public Connector {
public:
    ConnT__multiple_xblinkies__intstopper_xt(const string &name, QPR__blinky__port1int_xt &p);
    virtual ~ConnT__multiple_xblinkies__intstopper_xt();

    virtual PortValue &up(const InteractionValue &interactionValue) const;
    virtual void down(InteractionValue &interactionValue) const;
    virtual void down(InteractionValue &interactionValue, PortValue &portValue) const;

    virtual Interaction &createInteraction() const;
    virtual Interaction &createInteraction(const vector<Port *> &ports) const;
    virtual void releaseInteraction(Interaction &interaction) const;

    virtual InteractionValue &createInteractionValue(const Interaction &interactionValue, const vector<PortValue *> &values) const;
    virtual void releaseInteractionValue(InteractionValue &interactionValue) const;

    virtual bool guard(const InteractionValue &interactionValue) const;
    virtual const vector<Interaction *> &interactions() const;
    virtual bool canUpOnlyMaximalInteractions() const {
        return false;
    }

private:
    QPR__blinky__port1int_xt &p;


    // Interactions
    // build for p
    Inter__multiple_xblinkies__intstopper_xt *_i__p;



    mutable vector<Interaction *> definedInteractions;
};
#endif // MULTIPLE__XBLINKIES_CONNT____MULTIPLE__XBLINKIES____INTSTOPPER__XT_HPP_
