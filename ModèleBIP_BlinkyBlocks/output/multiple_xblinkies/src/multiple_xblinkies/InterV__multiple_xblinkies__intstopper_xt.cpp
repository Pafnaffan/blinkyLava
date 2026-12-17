
#include <multiple_xblinkies/InterV__multiple_xblinkies__intstopper_xt.hpp>
#include <multiple_xblinkies/ConnT__multiple_xblinkies__intstopper_xt.hpp>

InterV__multiple_xblinkies__intstopper_xt::InterV__multiple_xblinkies__intstopper_xt(const ConnT__multiple_xblinkies__intstopper_xt &connector, const Interaction& interaction, const vector<PortValue *> &values) :
        InteractionValue(),
        mInteraction(connector, interaction.ports()) {
    this->mPortValues.reserve(1);
    commonRecycle(interaction, values);
}


void InterV__multiple_xblinkies__intstopper_xt::commonRecycle(const Interaction& interaction, const vector<PortValue *> &values) {
	this->mPortValues.clear();
    for (vector<PortValue *>::const_iterator valueIt = values.begin() ;
         valueIt != values.end() ;
         ++valueIt) {
        this->mPortValues.push_back(*valueIt);
    }
}


InterV__multiple_xblinkies__intstopper_xt::~InterV__multiple_xblinkies__intstopper_xt(){
}


