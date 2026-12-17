// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/multiple_blinkies.bip:6:4

#include <multiple_xblinkies/ConnT__multiple_xblinkies__intstopper_xt.hpp>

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

static inline PV__blinky__port1int_xt * get_p(const QPR__blinky__port1int_xt & qpr, const InterV__multiple_xblinkies__intstopper_xt &civ){
  return dynamic_cast<PV__blinky__port1int_xt *>(getPortValue(qpr, civ));
}


ConnT__multiple_xblinkies__intstopper_xt::ConnT__multiple_xblinkies__intstopper_xt(const string &name, QPR__blinky__port1int_xt &p) : Connector(name), p(p) {
    this->addPort(p);

    // Interactions
    _i__p = new Inter__multiple_xblinkies__intstopper_xt(*this, true);
}

ConnT__multiple_xblinkies__intstopper_xt::~ConnT__multiple_xblinkies__intstopper_xt() {

    // Interactions
    delete _i__p;
    for (vector<Interaction *>::const_iterator interactionIt = definedInteractions.begin() ;
         interactionIt != definedInteractions.end() ;
         ++interactionIt) {
        delete *interactionIt;
    }
    definedInteractions.clear();
}

PortValue &ConnT__multiple_xblinkies__intstopper_xt::up(const InteractionValue &interactionValue) const {
    // THIS SHOULD *NEVER* HAPPEN.
    assert(false);

    // to avoid warnings
    PortValue *pv = NULL;

    return *pv;
}

void ConnT__multiple_xblinkies__intstopper_xt::down(InteractionValue &interactionValue) const {
    assert(dynamic_cast<const InterV__multiple_xblinkies__intstopper_xt *>(&interactionValue) != NULL);
    const Inter__multiple_xblinkies__intstopper_xt *c_interaction __attribute__((unused)) = static_cast<const Inter__multiple_xblinkies__intstopper_xt *>(&(interactionValue.interaction()));
    const InterV__multiple_xblinkies__intstopper_xt *c_interaction_v __attribute__((unused)) = static_cast<const InterV__multiple_xblinkies__intstopper_xt *>(&interactionValue);
    if(*c_interaction == *_i__p) {
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/multiple_blinkies.bip:9:16
        get_p(p, *c_interaction_v)->set_v(0);
    }
}

void ConnT__multiple_xblinkies__intstopper_xt::down(InteractionValue &interactionValue, PortValue &portValue) const {
    // You should *never* reach this. Calling this method denotes an error in
    // scheduling (the down(interactionvalue) should have been used
    assert(false);
}

Interaction &ConnT__multiple_xblinkies__intstopper_xt::createInteraction() const{
    Inter__multiple_xblinkies__intstopper_xt *ret = NULL;

    ret = new Inter__multiple_xblinkies__intstopper_xt(*this);

    return *ret;
}

Interaction &ConnT__multiple_xblinkies__intstopper_xt::createInteraction(const vector<Port *> &ports) const{
  Inter__multiple_xblinkies__intstopper_xt *ret = NULL;

    ret = new Inter__multiple_xblinkies__intstopper_xt(*this, ports);

    return *ret;
}

InteractionValue &ConnT__multiple_xblinkies__intstopper_xt::createInteractionValue(const Interaction &interaction, const vector<PortValue *> &values) const {
    InterV__multiple_xblinkies__intstopper_xt *ret = NULL;

    ret = new InterV__multiple_xblinkies__intstopper_xt(*this, interaction, values);

    return *ret;
}

void ConnT__multiple_xblinkies__intstopper_xt::releaseInteraction(Interaction &interaction) const {
    delete &interaction;
}

void ConnT__multiple_xblinkies__intstopper_xt::releaseInteractionValue(InteractionValue &interactionValue) const {
    delete &interactionValue;
}

bool ConnT__multiple_xblinkies__intstopper_xt::guard(const InteractionValue &interactionValue) const {
    assert(dynamic_cast<const InterV__multiple_xblinkies__intstopper_xt *>(&interactionValue) != NULL);
    const InterV__multiple_xblinkies__intstopper_xt *c_interaction_v __attribute__((unused)) = static_cast<const InterV__multiple_xblinkies__intstopper_xt *>(&interactionValue);
    const Inter__multiple_xblinkies__intstopper_xt *c_interaction __attribute__((unused)) = &(c_interaction_v->mInteraction);


    // default to true. May not be the wisest choice.
    return true;
}

const vector<Interaction*>& ConnT__multiple_xblinkies__intstopper_xt::interactions() const {
  if (definedInteractions.empty()) {
    definedInteractions.push_back(new Inter__multiple_xblinkies__intstopper_xt(*this, true));
  }

  // check that the number of defined interactions is correct
  assert(definedInteractions.size() == 1);

  return definedInteractions;
}
