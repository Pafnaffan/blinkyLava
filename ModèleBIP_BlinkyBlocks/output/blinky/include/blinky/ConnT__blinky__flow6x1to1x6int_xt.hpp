#ifndef BLINKY_CONNT____BLINKY____FLOW6X1TO1X6INT__XT_HPP_
#define BLINKY_CONNT____BLINKY____FLOW6X1TO1X6INT__XT_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:40:4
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
#include <blinky/QPR__blinky__blinkyport_xrcv_xt.hpp>
#include <blinky/InterV__blinky__flow6x1to1x6int_xt.hpp>

class ConnT__blinky__flow6x1to1x6int_xt : public Connector {
public:
    ConnT__blinky__flow6x1to1x6int_xt(const string &name, QPR__blinky__port1int_xt &s1, QPR__blinky__port1int_xt &s2, QPR__blinky__port1int_xt &s3, QPR__blinky__port1int_xt &s4, QPR__blinky__port1int_xt &s5, QPR__blinky__port1int_xt &s6, QPR__blinky__blinkyport_xrcv_xt &r);
    virtual ~ConnT__blinky__flow6x1to1x6int_xt();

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
    QPR__blinky__port1int_xt &s1;
    QPR__blinky__port1int_xt &s2;
    QPR__blinky__port1int_xt &s3;
    QPR__blinky__port1int_xt &s4;
    QPR__blinky__port1int_xt &s5;
    QPR__blinky__port1int_xt &s6;
    QPR__blinky__blinkyport_xrcv_xt &r;


    // Interactions
    // build for s1,s2,s3,s4,s5,s6,r
    Inter__blinky__flow6x1to1x6int_xt *_i__s1_s2_s3_s4_s5_s6_r;



    mutable vector<Interaction *> definedInteractions;
};
#endif // BLINKY_CONNT____BLINKY____FLOW6X1TO1X6INT__XT_HPP_
