#ifndef BLINKY_AT____BLINKY____MCU__XT_HPP_
#define BLINKY_AT____BLINKY____MCU__XT_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:195:4
// include package "master" header
#include <blinky.hpp>

#include <Atom.hpp>

// User include given in @cpp annotation
#include <printing.hpp>
#include <blinky_processes.hpp>

#include <blinky/AtomIPort__blinky__blinkyport_xrcv_xt.hpp>
#include <blinky/AtomIPort__blinky__port1int_xt.hpp>
#include <blinky/AtomIPort__blinky__blinkyport_xsnd_xt.hpp>
#include <blinky/AtomIPort__blinky__internal_xport_xt.hpp>


#include <blinky/AtomEPort__blinky__port1int_xt.hpp>
#include <blinky/AtomEPort__blinky__blinkyport_xsnd_xt.hpp>
#include <blinky/AtomEPort__blinky__blinkyport_xrcv_xt.hpp>

#include <blinky/PV__blinky__blinkyport_xrcv_xt.hpp>
#include <blinky/PV__blinky__internal_xport_xt.hpp>
#include <blinky/PV__blinky__blinkyport_xsnd_xt.hpp>
#include <blinky/PV__blinky__port1int_xt.hpp>



class AT__blinky__mcu_xt : public Atom {
private:
   // internal ports & associated port values
    AtomIPort__blinky__internal_xport_xt &_iport_decl__p;
    PV__blinky__internal_xport_xt _iport_decl_pv__p;
    AtomIPort__blinky__port1int_xt &_iport_decl__led_r;
    PV__blinky__port1int_xt _iport_decl_pv__led_r;
    AtomIPort__blinky__port1int_xt &_iport_decl__led_g;
    PV__blinky__port1int_xt _iport_decl_pv__led_g;
    AtomIPort__blinky__port1int_xt &_iport_decl__led_b;
    PV__blinky__port1int_xt _iport_decl_pv__led_b;
    AtomIPort__blinky__port1int_xt &_iport_decl__microphone;
    PV__blinky__port1int_xt _iport_decl_pv__microphone;
    AtomIPort__blinky__blinkyport_xrcv_xt &_iport_decl__big_rx;
    PV__blinky__blinkyport_xrcv_xt _iport_decl_pv__big_rx;
    AtomIPort__blinky__blinkyport_xsnd_xt &_iport_decl__big_tx;
    PV__blinky__blinkyport_xsnd_xt _iport_decl_pv__big_tx;

    // exported ports
    AtomEPort__blinky__port1int_xt &_eport_decl__led_r;
    AtomEPort__blinky__port1int_xt &_eport_decl__led_g;
    AtomEPort__blinky__port1int_xt &_eport_decl__led_b;
    AtomEPort__blinky__port1int_xt &_eport_decl__microphone;
    AtomEPort__blinky__blinkyport_xrcv_xt &_eport_decl__big_rx;
    AtomEPort__blinky__blinkyport_xsnd_xt &_eport_decl__big_tx;
public:
    AT__blinky__mcu_xt(const string &name , AtomIPort__blinky__internal_xport_xt &_iport_decl__p, AtomIPort__blinky__port1int_xt &_iport_decl__led_r, AtomIPort__blinky__port1int_xt &_iport_decl__led_g, AtomIPort__blinky__port1int_xt &_iport_decl__led_b, AtomIPort__blinky__port1int_xt &_iport_decl__microphone, AtomIPort__blinky__blinkyport_xrcv_xt &_iport_decl__big_rx, AtomIPort__blinky__blinkyport_xsnd_xt &_iport_decl__big_tx
                             
                             , AtomEPort__blinky__port1int_xt &_eport_decl__led_r, AtomEPort__blinky__port1int_xt &_eport_decl__led_g, AtomEPort__blinky__port1int_xt &_eport_decl__led_b, AtomEPort__blinky__port1int_xt &_eport_decl__microphone, AtomEPort__blinky__blinkyport_xrcv_xt &_eport_decl__big_rx, AtomEPort__blinky__blinkyport_xsnd_xt &_eport_decl__big_tx
                             
                             , int _comp_param__x, int _comp_param__y, int _comp_param__z, bool _comp_param__starts);
    virtual ~AT__blinky__mcu_xt();

    virtual BipError& execute(PortValue &portValue);
    virtual BipError& execute(AtomExternalPort &portValue);
    virtual BipError& initialize();
    virtual string toString() const;

protected:
    BipError& update();

    BipError& executeInternalTransitions();
    BipError& checkInvariants();

    const static size_t bvector_size = 9/(8*sizeof(int))+((9%(8*sizeof(int))) > 0 ? 1 : 0);
    int __statesbv[ bvector_size ];

    // component data declarations
    int _comp_param__x;
    int _comp_param__y;
    int _comp_param__z;
    bool _comp_param__starts;
    int _id__nb_loops;
    CppOutStream _id__fileStream;
    int _id__rx1;
    int _id__rx2;
    int _id__rx3;
    int _id__rx4;
    int _id__rx5;
    int _id__rx6;
    int _id__tx1;
    int _id__tx2;
    int _id__tx3;
    int _id__tx4;
    int _id__tx5;
    int _id__tx6;
    int _id__r;
    int _id__g;
    int _id__b;
    int _id__sound;

    // enabledness of transitions
    bool _transguard__1;
    bool _transguard__2;
    bool _transguard__3;
    bool _transguard__4;
    bool _transguard__5;
    bool _transguard__6;
    bool _transguard__7;
    bool _transguard__8;
    bool _transguard__9;
    bool _transguard__10;

    // index of the latest executed transition
    int __previous;

    bool atIDLE() const;
    bool toIDLE();
    bool fromIDLE();
    bool atSOUND_RCVD() const;
    bool toSOUND_RCVD();
    bool fromSOUND_RCVD();
    bool atDATA_RCVD() const;
    bool toDATA_RCVD();
    bool fromDATA_RCVD();
    bool atPROCESS_DONE() const;
    bool toPROCESS_DONE();
    bool fromPROCESS_DONE();
    bool atLED_R_SENT() const;
    bool toLED_R_SENT();
    bool fromLED_R_SENT();
    bool atLED_G_SENT() const;
    bool toLED_G_SENT();
    bool fromLED_G_SENT();
    bool atLED_B_SENT() const;
    bool toLED_B_SENT();
    bool fromLED_B_SENT();
    bool atDATA_SENT() const;
    bool toDATA_SENT();
    bool fromDATA_SENT();
    bool atFINISHED() const;
    bool toFINISHED();
    bool fromFINISHED();
};

#endif // BLINKY_AT____BLINKY____MCU__XT_HPP_
