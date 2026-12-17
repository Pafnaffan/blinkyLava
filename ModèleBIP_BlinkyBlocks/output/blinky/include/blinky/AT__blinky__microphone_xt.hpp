#ifndef BLINKY_AT____BLINKY____MICROPHONE__XT_HPP_
#define BLINKY_AT____BLINKY____MICROPHONE__XT_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:154:4
// include package "master" header
#include <blinky.hpp>

#include <Atom.hpp>

// User include given in @cpp annotation
#include <printing.hpp>
#include <blinky_processes.hpp>

#include <blinky/AtomIPort__blinky__port1int_xt.hpp>


#include <blinky/AtomEPort__blinky__port1int_xt.hpp>

#include <blinky/PV__blinky__port1int_xt.hpp>



class AT__blinky__microphone_xt : public Atom {
private:
   // internal ports & associated port values
    AtomIPort__blinky__port1int_xt &_iport_decl__external_sound;
    PV__blinky__port1int_xt _iport_decl_pv__external_sound;
    AtomIPort__blinky__port1int_xt &_iport_decl__transmission;
    PV__blinky__port1int_xt _iport_decl_pv__transmission;

    // exported ports
    AtomEPort__blinky__port1int_xt &_eport_decl__external_sound;
    AtomEPort__blinky__port1int_xt &_eport_decl__transmission;
public:
    AT__blinky__microphone_xt(const string &name , AtomIPort__blinky__port1int_xt &_iport_decl__external_sound, AtomIPort__blinky__port1int_xt &_iport_decl__transmission
                             
                             , AtomEPort__blinky__port1int_xt &_eport_decl__external_sound, AtomEPort__blinky__port1int_xt &_eport_decl__transmission
                             
                             );
    virtual ~AT__blinky__microphone_xt();

    virtual BipError& execute(PortValue &portValue);
    virtual BipError& execute(AtomExternalPort &portValue);
    virtual BipError& initialize();
    virtual string toString() const;

protected:
    BipError& update();

    BipError& executeInternalTransitions();
    BipError& checkInvariants();

    const static size_t bvector_size = 2/(8*sizeof(int))+((2%(8*sizeof(int))) > 0 ? 1 : 0);
    int __statesbv[ bvector_size ];

    // component data declarations
    int _id__sound;

    // enabledness of transitions
    bool _transguard__1;
    bool _transguard__2;

    // index of the latest executed transition
    int __previous;

    bool atLISTEN() const;
    bool toLISTEN();
    bool fromLISTEN();
    bool atTRANSMIT() const;
    bool toTRANSMIT();
    bool fromTRANSMIT();
};

#endif // BLINKY_AT____BLINKY____MICROPHONE__XT_HPP_
