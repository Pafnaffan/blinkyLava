// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:60:4

#include <blinky/ConnT__blinky__flow1x6to6x1int_xt.hpp>

#include <blinky/PV__blinky__blinkyport_xsnd_xt.hpp>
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

static inline PV__blinky__blinkyport_xsnd_xt * get_s(const QPR__blinky__blinkyport_xsnd_xt & qpr, const InterV__blinky__flow1x6to6x1int_xt &civ){
  return dynamic_cast<PV__blinky__blinkyport_xsnd_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__port1int_xt * get_r1(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow1x6to6x1int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__port1int_xt * get_r2(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow1x6to6x1int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__port1int_xt * get_r3(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow1x6to6x1int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__port1int_xt * get_r4(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow1x6to6x1int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__port1int_xt * get_r5(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow1x6to6x1int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}
static inline PV__blinky__port1int_xt * get_r6(const QPR__blinky__port1int_xt & qpr, const InterV__blinky__flow1x6to6x1int_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}


ConnT__blinky__flow1x6to6x1int_xt::ConnT__blinky__flow1x6to6x1int_xt(const string &name, QPR__blinky__blinkyport_xsnd_xt &s, QPR__blinky__port1int_xt &r1, QPR__blinky__port1int_xt &r2, QPR__blinky__port1int_xt &r3, QPR__blinky__port1int_xt &r4, QPR__blinky__port1int_xt &r5, QPR__blinky__port1int_xt &r6) : Connector(name), s(s), r1(r1), r2(r2), r3(r3), r4(r4), r5(r5), r6(r6) {
    this->addPort(s);
    this->addPort(r1);
    this->addPort(r2);
    this->addPort(r3);
    this->addPort(r4);
    this->addPort(r5);
    this->addPort(r6);

    // Interactions
    _i__r1_r2_r3_r4_r5_r6_s = new Inter__blinky__flow1x6to6x1int_xt(*this, true, true, true, true, true, true, true);
}

ConnT__blinky__flow1x6to6x1int_xt::~ConnT__blinky__flow1x6to6x1int_xt() {

    // Interactions
    delete _i__r1_r2_r3_r4_r5_r6_s;
    for (vector<Interaction *>::const_iterator interactionIt = definedInteractions.begin() ;
         interactionIt != definedInteractions.end() ;
         ++interactionIt) {
        delete *interactionIt;
    }
    definedInteractions.clear();
}

PortValue &ConnT__blinky__flow1x6to6x1int_xt::up(const InteractionValue &interactionValue) const {
    // THIS SHOULD *NEVER* HAPPEN.
    assert(false);

    // to avoid warnings
    PortValue *pv = NULL;

    return *pv;
}

void ConnT__blinky__flow1x6to6x1int_xt::down(InteractionValue &interactionValue) const {
    assert(dynamic_cast<const InterV__blinky__flow1x6to6x1int_xt *>(&interactionValue) != NULL);
    const Inter__blinky__flow1x6to6x1int_xt *c_interaction __attribute__((unused)) = static_cast<const Inter__blinky__flow1x6to6x1int_xt *>(&(interactionValue.interaction()));
    const InterV__blinky__flow1x6to6x1int_xt *c_interaction_v __attribute__((unused)) = static_cast<const InterV__blinky__flow1x6to6x1int_xt *>(&interactionValue);
    if(*c_interaction == *_i__r1_r2_r3_r4_r5_r6_s) {
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:71:17
        get_r1(r1, *c_interaction_v)->set_v(get_s(s, *c_interaction_v)->get_tx1());
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:72:17
        get_r2(r2, *c_interaction_v)->set_v(get_s(s, *c_interaction_v)->get_tx2());
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:73:17
        get_r3(r3, *c_interaction_v)->set_v(get_s(s, *c_interaction_v)->get_tx3());
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:74:17
        get_r4(r4, *c_interaction_v)->set_v(get_s(s, *c_interaction_v)->get_tx4());
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:75:17
        get_r5(r5, *c_interaction_v)->set_v(get_s(s, *c_interaction_v)->get_tx5());
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:76:17
        get_r6(r6, *c_interaction_v)->set_v(get_s(s, *c_interaction_v)->get_tx6());
    }
}

void ConnT__blinky__flow1x6to6x1int_xt::down(InteractionValue &interactionValue, PortValue &portValue) const {
    // You should *never* reach this. Calling this method denotes an error in
    // scheduling (the down(interactionvalue) should have been used
    assert(false);
}

Interaction &ConnT__blinky__flow1x6to6x1int_xt::createInteraction() const{
    Inter__blinky__flow1x6to6x1int_xt *ret = NULL;

    ret = new Inter__blinky__flow1x6to6x1int_xt(*this);

    return *ret;
}

Interaction &ConnT__blinky__flow1x6to6x1int_xt::createInteraction(const vector<Port *> &ports) const{
  Inter__blinky__flow1x6to6x1int_xt *ret = NULL;

    ret = new Inter__blinky__flow1x6to6x1int_xt(*this, ports);

    return *ret;
}

InteractionValue &ConnT__blinky__flow1x6to6x1int_xt::createInteractionValue(const Interaction &interaction, const vector<PortValue *> &values) const {
    InterV__blinky__flow1x6to6x1int_xt *ret = NULL;

    ret = new InterV__blinky__flow1x6to6x1int_xt(*this, interaction, values);

    return *ret;
}

void ConnT__blinky__flow1x6to6x1int_xt::releaseInteraction(Interaction &interaction) const {
    delete &interaction;
}

void ConnT__blinky__flow1x6to6x1int_xt::releaseInteractionValue(InteractionValue &interactionValue) const {
    delete &interactionValue;
}

bool ConnT__blinky__flow1x6to6x1int_xt::guard(const InteractionValue &interactionValue) const {
    assert(dynamic_cast<const InterV__blinky__flow1x6to6x1int_xt *>(&interactionValue) != NULL);
    const InterV__blinky__flow1x6to6x1int_xt *c_interaction_v __attribute__((unused)) = static_cast<const InterV__blinky__flow1x6to6x1int_xt *>(&interactionValue);
    const Inter__blinky__flow1x6to6x1int_xt *c_interaction __attribute__((unused)) = &(c_interaction_v->mInteraction);


    // default to true. May not be the wisest choice.
    return true;
}

const vector<Interaction*>& ConnT__blinky__flow1x6to6x1int_xt::interactions() const {
  if (definedInteractions.empty()) {
    definedInteractions.push_back(new Inter__blinky__flow1x6to6x1int_xt(*this, true, true, true, true, true, true, true));
  }

  // check that the number of defined interactions is correct
  assert(definedInteractions.size() == 1);

  return definedInteractions;
}
