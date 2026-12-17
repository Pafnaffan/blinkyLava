// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:40:4

#include <blinky/ConnT__blinky__flow6x1to1x6int_xt.hpp>

#include <blinky/PV__blinky__blinkyport_xrcv_xt.hpp>
#include <blinky/PV__blinky__port1int_xt.hpp>


static inline PortValue * getPortValue(const QuotedPortReference & qpr, const InteractionValue &civ){
    Port &p = qpr.port();
    vector<Port *>::size_type idx = 0;
    for (vector<Port *>::const_iterator i = civ.ports().begin();
         i != civ.ports().end();
         i++, idx++){
        if (&p == *i) break;
    }
    assert (idx < civ.ports().size()); // means we couldn't find corresponding port value 
    return civ.portValues()[idx];
}

static inline PV__blinky__port1int_xt * get_s1(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow6x1to1x6int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__port1int_xt * get_s2(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow6x1to1x6int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__port1int_xt * get_s3(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow6x1to1x6int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__port1int_xt * get_s4(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow6x1to1x6int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__port1int_xt * get_s5(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow6x1to1x6int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__port1int_xt * get_s6(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow6x1to1x6int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__blinkyport_xrcv_xt * get_r(const QPR__blinky__blinkyport_xrcv_xt & qpr, const InterV__blinky__flow6x1to1x6int_xt &civ){
  return dynamic_cast<PV__blinky__blinkyport_xrcv_xt *>(getPortValue(qpr, civ));
}


ConnT__blinky__flow6x1to1x6int_xt::ConnT__blinky__flow6x1to1x6int_xt(const string &name, QPR__blinky__port1int_xt &s1, QPR__blinky__port1int_xt &s2, QPR__blinky__port1int_xt &s3, QPR__blinky__port1int_xt &s4, QPR__blinky__port1int_xt &s5, QPR__blinky__port1int_xt &s6, QPR__blinky__blinkyport_xrcv_xt &r) : Connector(name), s1(s1), s2(s2), s3(s3), s4(s4), s5(s5), s6(s6), r(r) {
    this->addPort(s1);
    this->addPort(s2);
    this->addPort(s3);
    this->addPort(s4);
    this->addPort(s5);
    this->addPort(s6);
    this->addPort(r);

    // Interactions
    _i__s1_s2_s3_s4_s5_s6_r = new Inter__blinky__flow6x1to1x6int_xt(*this, true, true, true, true, true, true, true);
}

ConnT__blinky__flow6x1to1x6int_xt::~ConnT__blinky__flow6x1to1x6int_xt() {

    // Interactions
    delete _i__s1_s2_s3_s4_s5_s6_r;
    for (vector<Interaction *>::const_iterator interactionIt = definedInteractions.begin() ;
         interactionIt != definedInteractions.end() ;
         ++interactionIt) {
        delete *interactionIt;
    }
    definedInteractions.clear();
}

PortValue &ConnT__blinky__flow6x1to1x6int_xt::up(const InteractionValue &interactionValue) const {
    // THIS SHOULD *NEVER* HAPPEN.
    assert(false);

    // to avoid warnings
    PortValue *pv = NULL;

    return *pv;
}

void ConnT__blinky__flow6x1to1x6int_xt::down(InteractionValue &interactionValue) const {
    assert(dynamic_cast<const InterV__blinky__flow6x1to1x6int_xt *>(&interactionValue) != NULL);
    const Inter__blinky__flow6x1to1x6int_xt *c_interaction __attribute__((unused)) = static_cast<const Inter__blinky__flow6x1to1x6int_xt *>(&(interactionValue.interaction()));
    const InterV__blinky__flow6x1to1x6int_xt *c_interaction_v __attribute__((unused)) = static_cast<const InterV__blinky__flow6x1to1x6int_xt *>(&interactionValue);
    if(*c_interaction == *_i__s1_s2_s3_s4_s5_s6_r) {
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:51:18
        get_r(r, *c_interaction_v)->set_rx1(get_s1(s1, *c_interaction_v)->get_v());
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:52:18
        get_r(r, *c_interaction_v)->set_rx2(get_s2(s2, *c_interaction_v)->get_v());
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:53:18
        get_r(r, *c_interaction_v)->set_rx3(get_s3(s3, *c_interaction_v)->get_v());
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:54:18
        get_r(r, *c_interaction_v)->set_rx4(get_s4(s4, *c_interaction_v)->get_v());
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:55:18
        get_r(r, *c_interaction_v)->set_rx5(get_s5(s5, *c_interaction_v)->get_v());
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:56:18
        get_r(r, *c_interaction_v)->set_rx6(get_s6(s6, *c_interaction_v)->get_v());
    }
}

void ConnT__blinky__flow6x1to1x6int_xt::down(InteractionValue &interactionValue, PortValue &portValue) const {
    // You should *never* reach this. Calling this method denotes an error in
    // scheduling (the down(interactionvalue) should have been used
    assert(false);
}

Interaction &ConnT__blinky__flow6x1to1x6int_xt::createInteraction() const{
    Inter__blinky__flow6x1to1x6int_xt *ret = NULL;

    ret = new Inter__blinky__flow6x1to1x6int_xt(*this);

    return *ret;
}

Interaction &ConnT__blinky__flow6x1to1x6int_xt::createInteraction(const vector<Port *> &ports) const{
  Inter__blinky__flow6x1to1x6int_xt *ret = NULL;

    ret = new Inter__blinky__flow6x1to1x6int_xt(*this, ports);

    return *ret;
}

InteractionValue &ConnT__blinky__flow6x1to1x6int_xt::createInteractionValue(const Interaction &interaction, const vector<PortValue *> &values) const {
    InterV__blinky__flow6x1to1x6int_xt *ret = NULL;

    ret = new InterV__blinky__flow6x1to1x6int_xt(*this, interaction, values);

    return *ret;
}

void ConnT__blinky__flow6x1to1x6int_xt::releaseInteraction(Interaction &interaction) const {
    delete &interaction;
}

void ConnT__blinky__flow6x1to1x6int_xt::releaseInteractionValue(InteractionValue &interactionValue) const {
    delete &interactionValue;
}

bool ConnT__blinky__flow6x1to1x6int_xt::guard(const InteractionValue &interactionValue) const {
    assert(dynamic_cast<const InterV__blinky__flow6x1to1x6int_xt *>(&interactionValue) != NULL);
    const InterV__blinky__flow6x1to1x6int_xt *c_interaction_v __attribute__((unused)) = static_cast<const InterV__blinky__flow6x1to1x6int_xt *>(&interactionValue);
    const Inter__blinky__flow6x1to1x6int_xt *c_interaction __attribute__((unused)) = &(c_interaction_v->mInteraction);


    // default to true. May not be the wisest choice.
    return true;
}

const vector<Interaction*>& ConnT__blinky__flow6x1to1x6int_xt::interactions() const {
  if (definedInteractions.empty()) {
    definedInteractions.push_back(new Inter__blinky__flow6x1to1x6int_xt(*this, true, true, true, true, true, true, true));
  }

  // check that the number of defined interactions is correct
  assert(definedInteractions.size() == 1);

  return definedInteractions;
}
