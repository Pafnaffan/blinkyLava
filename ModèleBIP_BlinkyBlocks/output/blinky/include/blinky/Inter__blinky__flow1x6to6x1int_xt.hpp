#ifndef INCLUDE_BLINKY_INTER____BLINKY____FLOW1X6TO6X1INT__XT_HPP_
#define INCLUDE_BLINKY_INTER____BLINKY____FLOW1X6TO6X1INT__XT_HPP_

#include <Interaction.hpp>
#include <Connector.hpp>

#include <bitset>

class Port;
class ConnT__blinky__flow1x6to6x1int_xt;

class PT__blinky__port1int_xt;
class PT__blinky__blinkyport_xsnd_xt;

class Inter__blinky__flow1x6to6x1int_xt :  public Interaction {
public:
    virtual ~Inter__blinky__flow1x6to6x1int_xt();

    // Implementation for get/set declared pure virtual in interface
    virtual const vector<Port *> &ports() const;
    virtual bool hasPorts() const;
    virtual void addPort(Port &port);
    virtual void removePort(Port &port);

    Inter__blinky__flow1x6to6x1int_xt(const ConnT__blinky__flow1x6to6x1int_xt &connector);
    Inter__blinky__flow1x6to6x1int_xt(const ConnT__blinky__flow1x6to6x1int_xt &connector, const vector<Port *> &ports);
    Inter__blinky__flow1x6to6x1int_xt(const ConnT__blinky__flow1x6to6x1int_xt &connector, bool s, bool r1, bool r2, bool r3, bool r4, bool r5, bool r6);

    virtual void recycle();
    void recycle(const vector<Port *> &ports);

    bool operator<=(const Interaction &interaction) const;
    bool operator==(const Interaction &interaction) const;
    bool operator!=(const Interaction &interaction) const;
    bool operator<(const Interaction &interaction) const;
    bool nonEmptyIntersection(const Interaction &interaction) const;

    bool isDefined() const;
    bool hasSubDefined() const;

protected:
    // Implementation for get/set declared pure virtual in interface
    virtual vector<Port *> &ports();
    void refreshPorts() const ;
    mutable bool port_vector_fresh;
    mutable vector<Port *> mPorts;

    bitset<7> involvedPorts;

    mutable bool defined;
    mutable bool refresh_defined;

private:
    vector<Port *>::size_type findPort(const Port *p) const;
    void commonRecycle(const vector<Port *> &ports);
    bool en(size_t index) const;

    static const bitset<7> predefined;
};

inline
vector<Port *>::size_type Inter__blinky__flow1x6to6x1int_xt::findPort(const Port *p) const {
    vector<Port *>::size_type idx;

    idx = 0;
    for (vector<QuotedPortReference *>::const_iterator i = connector().ports().begin();
         i != connector().ports().end();
         i++, idx++) {
         if (p == &((*i)->port())) {
             break;
         }
    }
    assert(idx < connector().ports().size()); // means we couldn't find the corresponding port.
    return idx;
}

inline bool Inter__blinky__flow1x6to6x1int_xt::en(size_t index) const {
    return involvedPorts.test(index);
}

inline bool Inter__blinky__flow1x6to6x1int_xt::isDefined() const {
    if (refresh_defined) {
        refresh_defined = false;
        defined = involvedPorts == predefined;
    }
    return defined;
}

inline bool Inter__blinky__flow1x6to6x1int_xt::hasSubDefined() const {
    return isDefined();
}

inline
bool Inter__blinky__flow1x6to6x1int_xt::hasPorts() const {
    return involvedPorts.any();
}

inline
void Inter__blinky__flow1x6to6x1int_xt::addPort(Port &port){
    const vector<Port *>::size_type post_shift = findPort(&port);

    if (!(involvedPorts.test(post_shift))) {
        involvedPorts.set(post_shift);
        port_vector_fresh = false;
        refresh_defined = true;
    }
}

inline
void Inter__blinky__flow1x6to6x1int_xt::removePort(Port &port){
    const vector<Port *>::size_type post_shift = findPort(&port);

    if (involvedPorts.test(post_shift)) {
        involvedPorts.reset(post_shift);
        port_vector_fresh = false;
        refresh_defined = true;
    }
}

inline
bool Inter__blinky__flow1x6to6x1int_xt::operator!=(const Interaction &interaction) const {
    return ! (*this == interaction);
}

inline
bool Inter__blinky__flow1x6to6x1int_xt::nonEmptyIntersection(const Interaction &interaction) const {
    bool ret = false;

    // check if interactions are from the same connector
    if (&connector() == &interaction.connector()) {
        assert(dynamic_cast<const Inter__blinky__flow1x6to6x1int_xt *>(&interaction) != NULL);
        const Inter__blinky__flow1x6to6x1int_xt *other = static_cast<const Inter__blinky__flow1x6to6x1int_xt *>(&interaction);
        ret = ((involvedPorts & other->involvedPorts).any());
    }
    return ret;
}

#endif // INCLUDE_BLINKY_INTER____BLINKY____FLOW1X6TO6X1INT__XT_HPP_
