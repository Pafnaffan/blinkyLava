#ifndef BLINKY_AT____BLINKY____LED__XT_HPP_
#define BLINKY_AT____BLINKY____LED__XT_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:168:4
// include package "master" header
#include <blinky.hpp>

#include <Atom.hpp>

// User include given in @cpp annotation
#include <printing.hpp>
#include <blinky_processes.hpp>

#include <blinky/AtomIPort__blinky__port1int_xt.hpp>


#include <blinky/AtomEPort__blinky__port1int_xt.hpp>

#include <blinky/PV__blinky__port1int_xt.hpp>



class AT__blinky__led_xt : public Atom {
private:
   // internal ports & associated port values
    AtomIPort__blinky__port1int_xt &_iport_decl__receive_r;
    PV__blinky__port1int_xt _iport_decl_pv__receive_r;
    AtomIPort__blinky__port1int_xt &_iport_decl__receive_g;
    PV__blinky__port1int_xt _iport_decl_pv__receive_g;
    AtomIPort__blinky__port1int_xt &_iport_decl__receive_b;
    PV__blinky__port1int_xt _iport_decl_pv__receive_b;
    AtomIPort__blinky__port1int_xt &_iport_decl__light_r;
    PV__blinky__port1int_xt _iport_decl_pv__light_r;
    AtomIPort__blinky__port1int_xt &_iport_decl__light_g;
    PV__blinky__port1int_xt _iport_decl_pv__light_g;
    AtomIPort__blinky__port1int_xt &_iport_decl__light_b;
    PV__blinky__port1int_xt _iport_decl_pv__light_b;

    // exported ports
    AtomEPort__blinky__port1int_xt &_eport_decl__receive_r;
    AtomEPort__blinky__port1int_xt &_eport_decl__receive_g;
    AtomEPort__blinky__port1int_xt &_eport_decl__receive_b;
    AtomEPort__blinky__port1int_xt &_eport_decl__light_r;
    AtomEPort__blinky__port1int_xt &_eport_decl__light_g;
    AtomEPort__blinky__port1int_xt &_eport_decl__light_b;
public:
    AT__blinky__led_xt(const string &name , AtomIPort__blinky__port1int_xt &_iport_decl__receive_r, AtomIPort__blinky__port1int_xt &_iport_decl__receive_g, AtomIPort__blinky__port1int_xt &_iport_decl__receive_b, AtomIPort__blinky__port1int_xt &_iport_decl__light_r, AtomIPort__blinky__port1int_xt &_iport_decl__light_g, AtomIPort__blinky__port1int_xt &_iport_decl__light_b
                             
                             , AtomEPort__blinky__port1int_xt &_eport_decl__receive_r, AtomEPort__blinky__port1int_xt &_eport_decl__receive_g, AtomEPort__blinky__port1int_xt &_eport_decl__receive_b, AtomEPort__blinky__port1int_xt &_eport_decl__light_r, AtomEPort__blinky__port1int_xt &_eport_decl__light_g, AtomEPort__blinky__port1int_xt &_eport_decl__light_b
                             
                             );
    virtual ~AT__blinky__led_xt();

    virtual BipError& execute(PortValue &portValue);
    virtual BipError& execute(AtomExternalPort &portValue);
    virtual BipError& initialize();
    virtual string toString() const;

protected:
    BipError& update();

    BipError& executeInternalTransitions();
    BipError& checkInvariants();

    const static size_t bvector_size = 6/(8*sizeof(int))+((6%(8*sizeof(int))) > 0 ? 1 : 0);
    int __statesbv[ bvector_size ];

    // component data declarations
    int _id__r;
    int _id__g;
    int _id__b;

    // enabledness of transitions
    bool _transguard__1;
    bool _transguard__2;
    bool _transguard__3;
    bool _transguard__4;
    bool _transguard__5;
    bool _transguard__6;

    // index of the latest executed transition
    int __previous;

    bool atRCV_R() const;
    bool toRCV_R();
    bool fromRCV_R();
    bool atRCV_G() const;
    bool toRCV_G();
    bool fromRCV_G();
    bool atRCV_B() const;
    bool toRCV_B();
    bool fromRCV_B();
    bool atLIGHT_R() const;
    bool toLIGHT_R();
    bool fromLIGHT_R();
    bool atLIGHT_G() const;
    bool toLIGHT_G();
    bool fromLIGHT_G();
    bool atLIGHT_B() const;
    bool toLIGHT_B();
    bool fromLIGHT_B();
};

#endif // BLINKY_AT____BLINKY____LED__XT_HPP_
