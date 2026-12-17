
#include <blinky/InterV__blinky__flow1int_xt.hpp>
#include <blinky/ConnT__blinky__flow1int_xt.hpp>

InterV__blinky__flow1int_xt::InterV__blinky__flow1int_xt(const ConnT__blinky__flow1int_xt &connector, const Interaction& interaction, const vector<PortValue *> &values) :
        InteractionValue(),
        mInteraction(connector, interaction.ports()) {
    this->mPortValues.reserve(2);
    commonRecycle(interaction, values);
}


void InterV__blinky__flow1int_xt::commonRecycle(const Interaction& interaction, const vector<PortValue *> &values) {
	this->mPortValues.clear();
    for (vector<PortValue *>::const_iterator valueIt = values.begin() ;
         valueIt != values.end() ;
         ++valueIt) {
        this->mPortValues.push_back(*valueIt);
    }
}


InterV__blinky__flow1int_xt::~InterV__blinky__flow1int_xt(){
}


