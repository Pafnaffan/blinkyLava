
#include <blinky/Inter__blinky__flow1x6to6x1int_xt.hpp>
#include <blinky/ConnT__blinky__flow1x6to6x1int_xt.hpp>

const bitset<7> Inter__blinky__flow1x6to6x1int_xt::predefined(string("1111111"));

Inter__blinky__flow1x6to6x1int_xt::Inter__blinky__flow1x6to6x1int_xt(const ConnT__blinky__flow1x6to6x1int_xt &connector) : Interaction(connector) {
    involvedPorts.reset();
    port_vector_fresh = true;
    defined = false;
    refresh_defined = false;
    mPorts.reserve(7);
}

Inter__blinky__flow1x6to6x1int_xt::Inter__blinky__flow1x6to6x1int_xt(const ConnT__blinky__flow1x6to6x1int_xt &connector, bool s, bool r1, bool r2, bool r3, bool r4, bool r5, bool r6) : Interaction(connector) {
    involvedPorts.reset();

    defined = true;
    refresh_defined = false;
	port_vector_fresh = false;

    involvedPorts.set(0, s);
    involvedPorts.set(1, r1);
    involvedPorts.set(2, r2);
    involvedPorts.set(3, r3);
    involvedPorts.set(4, r4);
    involvedPorts.set(5, r5);
    involvedPorts.set(6, r6);

    defined = s && r1 && r2 && r3 && r4 && r5 && r6;
    mPorts.reserve(7);
}

Inter__blinky__flow1x6to6x1int_xt::Inter__blinky__flow1x6to6x1int_xt(const ConnT__blinky__flow1x6to6x1int_xt &connector, const vector<Port *> &ports) : Interaction(connector), port_vector_fresh(false) {
    commonRecycle(ports);
    mPorts.reserve(7);
}

Inter__blinky__flow1x6to6x1int_xt::~Inter__blinky__flow1x6to6x1int_xt(){
}

// This one is 'const' but its only role
// is to set mPorts correctly (ie. its only role is to modify the object)
void Inter__blinky__flow1x6to6x1int_xt::refreshPorts() const {
    const vector<QuotedPortReference *> &parent_ports = this->connector().ports();
    mPorts.clear();
    mPorts.reserve(7);

    if (involvedPorts.test(0)) {
         mPorts.push_back(&(parent_ports[0]->port()));
    }
    if (involvedPorts.test(1)) {
         mPorts.push_back(&(parent_ports[1]->port()));
    }
    if (involvedPorts.test(2)) {
         mPorts.push_back(&(parent_ports[2]->port()));
    }
    if (involvedPorts.test(3)) {
         mPorts.push_back(&(parent_ports[3]->port()));
    }
    if (involvedPorts.test(4)) {
         mPorts.push_back(&(parent_ports[4]->port()));
    }
    if (involvedPorts.test(5)) {
         mPorts.push_back(&(parent_ports[5]->port()));
    }
    if (involvedPorts.test(6)) {
         mPorts.push_back(&(parent_ports[6]->port()));
    }
    port_vector_fresh = true;
}

vector<Port*>& Inter__blinky__flow1x6to6x1int_xt::ports() {
    if (!port_vector_fresh){
        refreshPorts();
    }

    return mPorts;
}

const vector<Port *> & Inter__blinky__flow1x6to6x1int_xt::ports() const {
    if (!port_vector_fresh){
        refreshPorts();
    }

    return mPorts;
}

bool Inter__blinky__flow1x6to6x1int_xt::operator==(const Interaction &interaction) const {
    bool ret = false;

    // check if interaction values are from the same connector
    if (&connector() == &interaction.connector()) {
        assert(dynamic_cast<const Inter__blinky__flow1x6to6x1int_xt *>(&interaction) != NULL);
        const Inter__blinky__flow1x6to6x1int_xt *other = static_cast<const Inter__blinky__flow1x6to6x1int_xt *>(&interaction);
        ret = (involvedPorts == other->involvedPorts);
    }
    return ret;
}

bool Inter__blinky__flow1x6to6x1int_xt::operator<=(const Interaction &interaction) const {
    bool ret = false;

    // check if interaction values are from the same connector
    if (&connector() == &interaction.connector()) {
        assert(dynamic_cast<const Inter__blinky__flow1x6to6x1int_xt *>(&interaction) != NULL);
        const Inter__blinky__flow1x6to6x1int_xt *other = static_cast<const Inter__blinky__flow1x6to6x1int_xt *>(&interaction);
        ret = ((involvedPorts & other->involvedPorts) == involvedPorts);
    }

    return ret;
}

bool Inter__blinky__flow1x6to6x1int_xt::operator<(const Interaction &interaction) const {
    bool ret = false;

    // check if interaction values are from the same connector
    if (&connector() == &interaction.connector()) {
        assert(dynamic_cast<const Inter__blinky__flow1x6to6x1int_xt *>(&interaction) != NULL);
        const Inter__blinky__flow1x6to6x1int_xt *other = static_cast<const Inter__blinky__flow1x6to6x1int_xt *>(&interaction);
        ret = (((involvedPorts &  other->involvedPorts) == involvedPorts) &&
                (involvedPorts != other->involvedPorts));
    }

    return ret;
}

void Inter__blinky__flow1x6to6x1int_xt::recycle() {
    Interaction::recycle();
    mPorts.clear();
    port_vector_fresh = true;
    defined = false;
    refresh_defined = false;
    involvedPorts.reset();
}

void Inter__blinky__flow1x6to6x1int_xt::recycle(const vector<Port *> &ports) {
    Interaction::recycle();
    commonRecycle(ports);
}

void Inter__blinky__flow1x6to6x1int_xt::commonRecycle(const vector<Port *> &ports){
    involvedPorts.reset();

    for (vector<Port *>::const_iterator portIt = ports.begin() ;
         portIt != ports.end() ;
         ++portIt) {
        const vector<Port *>::size_type post_shift = findPort(*portIt);

        involvedPorts.set(post_shift);
    }

    port_vector_fresh = false;
    refresh_defined = true;
}
