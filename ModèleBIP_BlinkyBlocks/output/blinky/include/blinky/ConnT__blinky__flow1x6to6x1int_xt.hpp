#ifndef BLINKY_CONNT____BLINKY____FLOW1X6TO6X1INT__XT_HPP_
#define BLINKY_CONNT____BLINKY____FLOW1X6TO6X1INT__XT_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:60:4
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
#include <blinky/QPR__blinky__blinkyport_xsnd_xt.hpp>
#include <blinky/InterV__blinky__flow1x6to6x1int_xt.hpp>

class ConnT__blinky__flow1x6to6x1int_xt : public Connector {
public:
    ConnT__blinky__flow1x6to6x1int_xt(const string &name, QPR__blinky__blinkyport_xsnd_xt &s, QPR__blinky__port1int_xt &r1, QPR__blinky__port1int_xt &r2, QPR__blinky__port1int_xt &r3, QPR__blinky__port1int_xt &r4, QPR__blinky__port1int_xt &r5, QPR__blinky__port1int_xt &r6);
    virtual ~ConnT__blinky__flow1x6to6x1int_xt();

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
    QPR__blinky__blinkyport_xsnd_xt &s;
    QPR__blinky__port1int_xt &r1;
    QPR__blinky__port1int_xt &r2;
    QPR__blinky__port1int_xt &r3;
    QPR__blinky__port1int_xt &r4;
    QPR__blinky__port1int_xt &r5;
    QPR__blinky__port1int_xt &r6;


    // Interactions
    // build for r1,r2,r3,r4,r5,r6,s
    Inter__blinky__flow1x6to6x1int_xt *_i__r1_r2_r3_r4_r5_r6_s;



    mutable vector<Interaction *> definedInteractions;
};
#endif // BLINKY_CONNT____BLINKY____FLOW1X6TO6X1INT__XT_HPP_
