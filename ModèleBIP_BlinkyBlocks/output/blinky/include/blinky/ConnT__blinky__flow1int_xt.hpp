#ifndef BLINKY_CONNT____BLINKY____FLOW1INT__XT_HPP_
#define BLINKY_CONNT____BLINKY____FLOW1INT__XT_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:33:4
// include package "master" header
#include <blinky.hpp>

#include <Connector.hpp>
#include <Interaction.hpp>
#include <PortValue.hpp>

#if __cplusplus >= 201103L
#include <atomic>
#endif

// User include given in @cpp annotation
#include <printing.hpp>
#include <blinky_processes.hpp>

#include <blinky/QPR__blinky__port1int_xt.hpp>
#include <blinky/InterV__blinky__flow1int_xt.hpp>

class ConnT__blinky__flow1int_xt : public Connector {
public:
    ConnT__blinky__flow1int_xt(const string &name, QPR__blinky__port1int_xt &src, QPR__blinky__port1int_xt &target);
    virtual ~ConnT__blinky__flow1int_xt();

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
    QPR__blinky__port1int_xt &src;
    QPR__blinky__port1int_xt &target;


    // Interactions
    // build for src,target
    Inter__blinky__flow1int_xt *_i__src_target;



    mutable vector<Interaction *> definedInteractions;
};
#endif // BLINKY_CONNT____BLINKY____FLOW1INT__XT_HPP_
