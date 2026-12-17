// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:195:4

#include <blinky/AT__blinky__mcu_xt.hpp>

#include <iostream>
#include <sstream>

#include <CycleInAtomPrioritiesError.hpp>
#include <NonDeterministicPetriNetError.hpp>
#include <NonOneSafePetriNetError.hpp>
#include <AtomInvariantViolationError.hpp>


bool AT__blinky__mcu_xt::atIDLE () const {
    return __statesbv[ 0/(8*sizeof(int))] & 1<< (0%(8*sizeof(int)));
}

bool AT__blinky__mcu_xt::toIDLE () {
    if (atIDLE()) return false;
    __statesbv[ 0/(8*sizeof(int))] |= 1<< (0%(8*sizeof(int)));
    return true;
}

bool AT__blinky__mcu_xt::fromIDLE () {
    if (!atIDLE()) return false;
    __statesbv[ 0/(8*sizeof(int))] &= ~(1<< (0%(8*sizeof(int))));
    return true;
}

bool AT__blinky__mcu_xt::atSOUND_RCVD () const {
    return __statesbv[ 1/(8*sizeof(int))] & 1<< (1%(8*sizeof(int)));
}

bool AT__blinky__mcu_xt::toSOUND_RCVD () {
    if (atSOUND_RCVD()) return false;
    __statesbv[ 1/(8*sizeof(int))] |= 1<< (1%(8*sizeof(int)));
    return true;
}

bool AT__blinky__mcu_xt::fromSOUND_RCVD () {
    if (!atSOUND_RCVD()) return false;
    __statesbv[ 1/(8*sizeof(int))] &= ~(1<< (1%(8*sizeof(int))));
    return true;
}

bool AT__blinky__mcu_xt::atDATA_RCVD () const {
    return __statesbv[ 2/(8*sizeof(int))] & 1<< (2%(8*sizeof(int)));
}

bool AT__blinky__mcu_xt::toDATA_RCVD () {
    if (atDATA_RCVD()) return false;
    __statesbv[ 2/(8*sizeof(int))] |= 1<< (2%(8*sizeof(int)));
    return true;
}

bool AT__blinky__mcu_xt::fromDATA_RCVD () {
    if (!atDATA_RCVD()) return false;
    __statesbv[ 2/(8*sizeof(int))] &= ~(1<< (2%(8*sizeof(int))));
    return true;
}

bool AT__blinky__mcu_xt::atPROCESS_DONE () const {
    return __statesbv[ 3/(8*sizeof(int))] & 1<< (3%(8*sizeof(int)));
}

bool AT__blinky__mcu_xt::toPROCESS_DONE () {
    if (atPROCESS_DONE()) return false;
    __statesbv[ 3/(8*sizeof(int))] |= 1<< (3%(8*sizeof(int)));
    return true;
}

bool AT__blinky__mcu_xt::fromPROCESS_DONE () {
    if (!atPROCESS_DONE()) return false;
    __statesbv[ 3/(8*sizeof(int))] &= ~(1<< (3%(8*sizeof(int))));
    return true;
}

bool AT__blinky__mcu_xt::atLED_R_SENT () const {
    return __statesbv[ 4/(8*sizeof(int))] & 1<< (4%(8*sizeof(int)));
}

bool AT__blinky__mcu_xt::toLED_R_SENT () {
    if (atLED_R_SENT()) return false;
    __statesbv[ 4/(8*sizeof(int))] |= 1<< (4%(8*sizeof(int)));
    return true;
}

bool AT__blinky__mcu_xt::fromLED_R_SENT () {
    if (!atLED_R_SENT()) return false;
    __statesbv[ 4/(8*sizeof(int))] &= ~(1<< (4%(8*sizeof(int))));
    return true;
}

bool AT__blinky__mcu_xt::atLED_G_SENT () const {
    return __statesbv[ 5/(8*sizeof(int))] & 1<< (5%(8*sizeof(int)));
}

bool AT__blinky__mcu_xt::toLED_G_SENT () {
    if (atLED_G_SENT()) return false;
    __statesbv[ 5/(8*sizeof(int))] |= 1<< (5%(8*sizeof(int)));
    return true;
}

bool AT__blinky__mcu_xt::fromLED_G_SENT () {
    if (!atLED_G_SENT()) return false;
    __statesbv[ 5/(8*sizeof(int))] &= ~(1<< (5%(8*sizeof(int))));
    return true;
}

bool AT__blinky__mcu_xt::atLED_B_SENT () const {
    return __statesbv[ 6/(8*sizeof(int))] & 1<< (6%(8*sizeof(int)));
}

bool AT__blinky__mcu_xt::toLED_B_SENT () {
    if (atLED_B_SENT()) return false;
    __statesbv[ 6/(8*sizeof(int))] |= 1<< (6%(8*sizeof(int)));
    return true;
}

bool AT__blinky__mcu_xt::fromLED_B_SENT () {
    if (!atLED_B_SENT()) return false;
    __statesbv[ 6/(8*sizeof(int))] &= ~(1<< (6%(8*sizeof(int))));
    return true;
}

bool AT__blinky__mcu_xt::atDATA_SENT () const {
    return __statesbv[ 7/(8*sizeof(int))] & 1<< (7%(8*sizeof(int)));
}

bool AT__blinky__mcu_xt::toDATA_SENT () {
    if (atDATA_SENT()) return false;
    __statesbv[ 7/(8*sizeof(int))] |= 1<< (7%(8*sizeof(int)));
    return true;
}

bool AT__blinky__mcu_xt::fromDATA_SENT () {
    if (!atDATA_SENT()) return false;
    __statesbv[ 7/(8*sizeof(int))] &= ~(1<< (7%(8*sizeof(int))));
    return true;
}

bool AT__blinky__mcu_xt::atFINISHED () const {
    return __statesbv[ 8/(8*sizeof(int))] & 1<< (8%(8*sizeof(int)));
}

bool AT__blinky__mcu_xt::toFINISHED () {
    if (atFINISHED()) return false;
    __statesbv[ 8/(8*sizeof(int))] |= 1<< (8%(8*sizeof(int)));
    return true;
}

bool AT__blinky__mcu_xt::fromFINISHED () {
    if (!atFINISHED()) return false;
    __statesbv[ 8/(8*sizeof(int))] &= ~(1<< (8%(8*sizeof(int))));
    return true;
}

AT__blinky__mcu_xt::AT__blinky__mcu_xt(const string &name , AtomIPort__blinky__internal_xport_xt &_iport_decl__p, AtomIPort__blinky__port1int_xt &_iport_decl__led_r, AtomIPort__blinky__port1int_xt &_iport_decl__led_g, AtomIPort__blinky__port1int_xt &_iport_decl__led_b, AtomIPort__blinky__port1int_xt &_iport_decl__microphone, AtomIPort__blinky__blinkyport_xrcv_xt &_iport_decl__big_rx, AtomIPort__blinky__blinkyport_xsnd_xt &_iport_decl__big_tx
                         
                         , AtomEPort__blinky__port1int_xt &_eport_decl__led_r, AtomEPort__blinky__port1int_xt &_eport_decl__led_g, AtomEPort__blinky__port1int_xt &_eport_decl__led_b, AtomEPort__blinky__port1int_xt &_eport_decl__microphone, AtomEPort__blinky__blinkyport_xrcv_xt &_eport_decl__big_rx, AtomEPort__blinky__blinkyport_xsnd_xt &_eport_decl__big_tx
                         
                         , int _comp_param__x, int _comp_param__y, int _comp_param__z, bool _comp_param__starts) :  ComponentItf(name, ATOM), Atom(name) , _iport_decl__p(_iport_decl__p), _iport_decl_pv__p(), _iport_decl__led_r(_iport_decl__led_r), _iport_decl_pv__led_r(_id__r), _iport_decl__led_g(_iport_decl__led_g), _iport_decl_pv__led_g(_id__g), _iport_decl__led_b(_iport_decl__led_b), _iport_decl_pv__led_b(_id__b), _iport_decl__microphone(_iport_decl__microphone), _iport_decl_pv__microphone(_id__sound), _iport_decl__big_rx(_iport_decl__big_rx), _iport_decl_pv__big_rx(_id__rx1, _id__rx2, _id__rx3, _id__rx4, _id__rx5, _id__rx6), _iport_decl__big_tx(_iport_decl__big_tx), _iport_decl_pv__big_tx(_id__tx1, _id__tx2, _id__tx3, _id__tx4, _id__tx5, _id__tx6), _eport_decl__led_r(_eport_decl__led_r), _eport_decl__led_g(_eport_decl__led_g), _eport_decl__led_b(_eport_decl__led_b), _eport_decl__microphone(_eport_decl__microphone), _eport_decl__big_rx(_eport_decl__big_rx), _eport_decl__big_tx(_eport_decl__big_tx), _comp_param__x(_comp_param__x), _comp_param__y(_comp_param__y), _comp_param__z(_comp_param__z), _comp_param__starts(_comp_param__starts), _transguard__1(false), _transguard__2(false), _transguard__3(false), _transguard__4(false), _transguard__5(false), _transguard__6(false), _transguard__7(false), _transguard__8(false), _transguard__9(false), _transguard__10(false), __previous(-1) {
    this->addInternalPort(_iport_decl__p);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__led_r);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__led_g);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__led_b);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__microphone);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__big_rx);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__big_tx);
    // export port
    this->addPort(_eport_decl__led_r);
    this->addPort(_eport_decl__led_g);
    this->addPort(_eport_decl__led_b);
    this->addPort(_eport_decl__microphone);
    this->addPort(_eport_decl__big_rx);
    this->addPort(_eport_decl__big_tx);
}

BipError& AT__blinky__mcu_xt::execute(PortValue &portValue) {
    BipError *ret = &BipError::NoError;

#ifndef NDEBUG
    bool something_happened = false;
#endif

    // find the right transitions to execute
    if ((&_iport_decl_pv__microphone == &portValue) && _transguard__1) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__microphone.hasPortValue());
        assert(&_iport_decl__microphone.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atIDLE());

        // update input places
        fromIDLE();

        // check one-safetyness
        if (atSOUND_RCVD()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__microphone);
            return *r;
        }

        // update output places
        toSOUND_RCVD();

        // record the index of the latest executed transition
        __previous = 1;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:245:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__led_r == &portValue) && _transguard__2) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__led_r.hasPortValue());
        assert(&_iport_decl__led_r.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atIDLE());

        // update input places
        fromIDLE();

        // check one-safetyness
        if (atLED_R_SENT()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__led_r);
            return *r;
        }

        // update output places
        toLED_R_SENT();

        // record the index of the latest executed transition
        __previous = 2;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:246:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__big_rx == &portValue) && _transguard__3) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__big_rx.hasPortValue());
        assert(&_iport_decl__big_rx.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atSOUND_RCVD());

        // update input places
        fromSOUND_RCVD();

        // check one-safetyness
        if (atDATA_RCVD()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__big_rx);
            return *r;
        }

        // update output places
        toDATA_RCVD();

        // record the index of the latest executed transition
        __previous = 3;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:247:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__p == &portValue) && _transguard__4) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__p.hasPortValue());
        assert(&_iport_decl__p.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atDATA_RCVD());

        // update input places
        fromDATA_RCVD();

        // check one-safetyness
        if (atPROCESS_DONE()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__p);
            return *r;
        }

        // update output places
        toPROCESS_DONE();

        // record the index of the latest executed transition
        __previous = 4;

        // execute transition actions
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:250:12
        loop_process(_id__rx1, _id__rx2, _id__rx3, _id__rx4, _id__rx5, _id__rx6, _id__tx1, _id__tx2, _id__tx3, _id__tx4, _id__tx5, _id__tx6, _id__r, _id__g, _id__b, _id__sound);

        // end of execute transition actions
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:249:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__led_r == &portValue) && _transguard__5) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__led_r.hasPortValue());
        assert(&_iport_decl__led_r.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atPROCESS_DONE());

        // update input places
        fromPROCESS_DONE();

        // check one-safetyness
        if (atLED_R_SENT()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__led_r);
            return *r;
        }

        // update output places
        toLED_R_SENT();

        // record the index of the latest executed transition
        __previous = 5;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:255:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__led_g == &portValue) && _transguard__6) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__led_g.hasPortValue());
        assert(&_iport_decl__led_g.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atLED_R_SENT());

        // update input places
        fromLED_R_SENT();

        // check one-safetyness
        if (atLED_G_SENT()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__led_g);
            return *r;
        }

        // update output places
        toLED_G_SENT();

        // record the index of the latest executed transition
        __previous = 6;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:257:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__led_b == &portValue) && _transguard__7) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__led_b.hasPortValue());
        assert(&_iport_decl__led_b.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atLED_G_SENT());

        // update input places
        fromLED_G_SENT();

        // check one-safetyness
        if (atLED_B_SENT()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__led_b);
            return *r;
        }

        // update output places
        toLED_B_SENT();

        // record the index of the latest executed transition
        __previous = 7;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:259:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__big_tx == &portValue) && _transguard__8) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__big_tx.hasPortValue());
        assert(&_iport_decl__big_tx.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atLED_B_SENT());

        // update input places
        fromLED_B_SENT();

        // check one-safetyness
        if (atDATA_SENT()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__big_tx);
            return *r;
        }

        // update output places
        toDATA_SENT();

        // record the index of the latest executed transition
        __previous = 8;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:261:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__microphone == &portValue) && _transguard__9) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__microphone.hasPortValue());
        assert(&_iport_decl__microphone.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atDATA_SENT());

        // update input places
        fromDATA_SENT();

        // check one-safetyness
        if (atSOUND_RCVD()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__microphone);
            return *r;
        }

        // update output places
        toSOUND_RCVD();

        // record the index of the latest executed transition
        __previous = 9;

        // execute transition actions
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:266:12
        printInStream(_id__fileStream, _comp_param__x);
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:267:12
        printInStream(_id__fileStream, _comp_param__y);
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:268:12
        printInStream(_id__fileStream, _comp_param__z);
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:271:12
        printInStream(_id__fileStream, (cast_as_float(_id__r))  /  (255));
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:272:12
        printInStream(_id__fileStream, (cast_as_float(_id__g))  /  (255));
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:273:12
        printInStream(_id__fileStream, (cast_as_float(_id__b))  /  (255));
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:276:12
        printInStream(_id__fileStream, _id__nb_loops);
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:277:12
        printInStream(_id__fileStream, "\n");
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:278:21
        _id__nb_loops = (_id__nb_loops)  +  (1);

        // end of execute transition actions
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:263:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__microphone == &portValue) && _transguard__10) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__microphone.hasPortValue());
        assert(&_iport_decl__microphone.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atDATA_SENT());

        // update input places
        fromDATA_SENT();

        // check one-safetyness
        if (atFINISHED()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__microphone);
            return *r;
        }

        // update output places
        toFINISHED();

        // record the index of the latest executed transition
        __previous = 10;

        // execute transition actions
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:282:12
        closeStream(_id__fileStream);

        // end of execute transition actions
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:281:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    }
    if (ret->type() != NO_ERROR) return *ret;

    // check that at least one transition has been executed
    assert(something_happened);

    // execute internal transitions
    ret = &executeInternalTransitions();

    if (ret->type() != NO_ERROR) return *ret;

    return update();
}

BipError& AT__blinky__mcu_xt::execute(AtomExternalPort &port) {
   BipError *ret = &BipError::NoError;

#ifndef NDEBUG
    bool something_happened = false;
#endif

    if (ret->type() != NO_ERROR) return *ret;

    // check that at least one transition has been executed
    assert(something_happened);

    // execute internal transitions
    ret = &executeInternalTransitions();

    if (ret->type() != NO_ERROR) return *ret;

    return update();
}

BipError& AT__blinky__mcu_xt::initialize() {
    BipError *ret = &BipError::NoError;
    
    // reset status of ports
    _iport_decl__p.clearPortValue();
    _iport_decl__led_r.clearPortValue();
    _iport_decl__led_g.clearPortValue();
    _iport_decl__led_b.clearPortValue();
    _iport_decl__microphone.clearPortValue();
    _iport_decl__big_rx.clearPortValue();
    _iport_decl__big_tx.clearPortValue();

    // reset status of transitions
    _transguard__1 = false;
    _transguard__2 = false;
    _transguard__3 = false;
    _transguard__4 = false;
    _transguard__5 = false;
    _transguard__6 = false;
    _transguard__7 = false;
    _transguard__8 = false;
    _transguard__9 = false;
    _transguard__10 = false;

    // initialize to empty marking
    for (unsigned int idx = 0; idx < bvector_size; idx++){
        __statesbv[idx] = 0;
    }

    // marking must be initialized to empty
    assert((!atIDLE()) && (!atSOUND_RCVD()) && (!atDATA_RCVD()) && (!atPROCESS_DONE()) && (!atLED_R_SENT()) && (!atLED_G_SENT()) && (!atLED_B_SENT()) && (!atDATA_SENT()) && (!atFINISHED()));

    // update initial places
    toIDLE();

    // record the index of the latest executed transition
    __previous = 0;

    // execute transition actions
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:236:21
    _id__nb_loops = 0;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:237:23
    _id__fileStream = openStream("data.csv");
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:238:12
    printInStream(_id__fileStream, "x y z r g b t\n");
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:240:12
    init_process(_id__rx1, _id__rx2, _id__rx3, _id__rx4, _id__rx5, _id__rx6, _id__tx1, _id__tx2, _id__tx3, _id__tx4, _id__tx5, _id__tx6, _id__r, _id__g, _id__b, _id__sound);

    // end of execute transition actions




    if (ret->type() != NO_ERROR) return *ret;

    // execute (initial) internal transitions
    ret = &executeInternalTransitions();

    if (ret->type() != NO_ERROR) return *ret;

    return update();
}

string AT__blinky__mcu_xt::toString() const {
    ostringstream oss;
    bool first=true;
    if (atIDLE()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "IDLE";
    }
    if (atSOUND_RCVD()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "SOUND_RCVD";
    }
    if (atDATA_RCVD()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "DATA_RCVD";
    }
    if (atPROCESS_DONE()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "PROCESS_DONE";
    }
    if (atLED_R_SENT()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "LED_R_SENT";
    }
    if (atLED_G_SENT()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "LED_G_SENT";
    }
    if (atLED_B_SENT()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "LED_B_SENT";
    }
    if (atDATA_SENT()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "DATA_SENT";
    }
    if (atFINISHED()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "FINISHED";
    }

    if (first) first = false;
    else oss << std::endl;
    oss << "x=" << _comp_param__x;
    if (first) first = false;
    else oss << std::endl;
    oss << "y=" << _comp_param__y;
    if (first) first = false;
    else oss << std::endl;
    oss << "z=" << _comp_param__z;
    if (first) first = false;
    else oss << std::endl;
    oss << "starts=" << _comp_param__starts;
    if (first) first = false;
    else oss << std::endl;
    oss << "nb_loops=" << _id__nb_loops;
    if (first) first = false;
    else oss << std::endl;
    oss << "fileStream=" << _id__fileStream;
    if (first) first = false;
    else oss << std::endl;
    oss << "rx1=" << _id__rx1;
    if (first) first = false;
    else oss << std::endl;
    oss << "rx2=" << _id__rx2;
    if (first) first = false;
    else oss << std::endl;
    oss << "rx3=" << _id__rx3;
    if (first) first = false;
    else oss << std::endl;
    oss << "rx4=" << _id__rx4;
    if (first) first = false;
    else oss << std::endl;
    oss << "rx5=" << _id__rx5;
    if (first) first = false;
    else oss << std::endl;
    oss << "rx6=" << _id__rx6;
    if (first) first = false;
    else oss << std::endl;
    oss << "tx1=" << _id__tx1;
    if (first) first = false;
    else oss << std::endl;
    oss << "tx2=" << _id__tx2;
    if (first) first = false;
    else oss << std::endl;
    oss << "tx3=" << _id__tx3;
    if (first) first = false;
    else oss << std::endl;
    oss << "tx4=" << _id__tx4;
    if (first) first = false;
    else oss << std::endl;
    oss << "tx5=" << _id__tx5;
    if (first) first = false;
    else oss << std::endl;
    oss << "tx6=" << _id__tx6;
    if (first) first = false;
    else oss << std::endl;
    oss << "r=" << _id__r;
    if (first) first = false;
    else oss << std::endl;
    oss << "g=" << _id__g;
    if (first) first = false;
    else oss << std::endl;
    oss << "b=" << _id__b;
    if (first) first = false;
    else oss << std::endl;
    oss << "sound=" << _id__sound;

    return oss.str(); 
}

BipError& AT__blinky__mcu_xt::update() {
    BipError *ret = &BipError::NoError;

    // update status of internal/external ports w.r.t. transitions
    // reset status of port big_rx
    this->_iport_decl__big_rx.setIsEnabled(false);
    
    _transguard__3 = (atSOUND_RCVD()
    
                );
    
    if (_transguard__3) {
        if (_iport_decl__big_rx.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__big_rx);
        
            return *r;
        }
        
        _iport_decl__big_rx.setIsEnabled(true);
    }
    
    // reset status of port led_r
    this->_iport_decl__led_r.setIsEnabled(false);
    
    _transguard__2 = (atIDLE()
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:246:8
                && (_comp_param__starts));
    
    if (_transguard__2) {
        if (_iport_decl__led_r.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__led_r);
        
            return *r;
        }
        
        _iport_decl__led_r.setIsEnabled(true);
    }
    _transguard__5 = (atPROCESS_DONE()
    
                );
    
    if (_transguard__5) {
        if (_iport_decl__led_r.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__led_r);
        
            return *r;
        }
        
        _iport_decl__led_r.setIsEnabled(true);
    }
    
    // reset status of port big_tx
    this->_iport_decl__big_tx.setIsEnabled(false);
    
    _transguard__8 = (atLED_B_SENT()
    
                );
    
    if (_transguard__8) {
        if (_iport_decl__big_tx.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__big_tx);
        
            return *r;
        }
        
        _iport_decl__big_tx.setIsEnabled(true);
    }
    
    // reset status of port p
    this->_iport_decl__p.setIsEnabled(false);
    
    _transguard__4 = (atDATA_RCVD()
    
                );
    
    if (_transguard__4) {
        if (_iport_decl__p.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__p);
        
            return *r;
        }
        
        _iport_decl__p.setIsEnabled(true);
    }
    
    // reset status of port led_b
    this->_iport_decl__led_b.setIsEnabled(false);
    
    _transguard__7 = (atLED_G_SENT()
    
                );
    
    if (_transguard__7) {
        if (_iport_decl__led_b.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__led_b);
        
            return *r;
        }
        
        _iport_decl__led_b.setIsEnabled(true);
    }
    
    // reset status of port led_g
    this->_iport_decl__led_g.setIsEnabled(false);
    
    _transguard__6 = (atLED_R_SENT()
    
                );
    
    if (_transguard__6) {
        if (_iport_decl__led_g.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__led_g);
        
            return *r;
        }
        
        _iport_decl__led_g.setIsEnabled(true);
    }
    
    // reset status of port microphone
    this->_iport_decl__microphone.setIsEnabled(false);
    
    _transguard__1 = (atIDLE()
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:245:8
                && (! (_comp_param__starts)));
    
    if (_transguard__1) {
        if (_iport_decl__microphone.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__microphone);
        
            return *r;
        }
        
        _iport_decl__microphone.setIsEnabled(true);
    }
    _transguard__9 = (atDATA_SENT()
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:263:8
                && ((_id__nb_loops)  <  (100)));
    
    if (_transguard__9) {
        if (_iport_decl__microphone.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__microphone);
        
            return *r;
        }
        
        _iport_decl__microphone.setIsEnabled(true);
    }
    _transguard__10 = (atDATA_SENT()
    // /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:281:8
                && ((_id__nb_loops)  >=  (100)));
    
    if (_transguard__10) {
        if (_iport_decl__microphone.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__microphone);
        
            return *r;
        }
        
        _iport_decl__microphone.setIsEnabled(true);
    }
    // recompute modified priority paths
    
    // applies priorities to port p
    
    // recompute modified priority paths
    
    // applies priorities to port led_r
    
    // recompute modified priority paths
    
    // applies priorities to port led_g
    
    // recompute modified priority paths
    
    // applies priorities to port led_b
    
    // recompute modified priority paths
    
    // applies priorities to port microphone
    
    // recompute modified priority paths
    
    // applies priorities to port big_rx
    
    // recompute modified priority paths
    
    // applies priorities to port big_tx
    
    // update port value of p
    if (this->_iport_decl__p.isEnabled() && !this->_iport_decl__p.isDisabledByPriorities()) {
        this->_iport_decl__p.setPortValue(_iport_decl_pv__p);
    }
    else {
        this->_iport_decl__p.clearPortValue();
    }
    
    // update port value of led_r
    if (this->_iport_decl__led_r.isEnabled() && !this->_iport_decl__led_r.isDisabledByPriorities()) {
        this->_iport_decl__led_r.setPortValue(_iport_decl_pv__led_r);
    }
    else {
        this->_iport_decl__led_r.clearPortValue();
    }
    
    // update port value of led_g
    if (this->_iport_decl__led_g.isEnabled() && !this->_iport_decl__led_g.isDisabledByPriorities()) {
        this->_iport_decl__led_g.setPortValue(_iport_decl_pv__led_g);
    }
    else {
        this->_iport_decl__led_g.clearPortValue();
    }
    
    // update port value of led_b
    if (this->_iport_decl__led_b.isEnabled() && !this->_iport_decl__led_b.isDisabledByPriorities()) {
        this->_iport_decl__led_b.setPortValue(_iport_decl_pv__led_b);
    }
    else {
        this->_iport_decl__led_b.clearPortValue();
    }
    
    // update port value of microphone
    if (this->_iport_decl__microphone.isEnabled() && !this->_iport_decl__microphone.isDisabledByPriorities()) {
        this->_iport_decl__microphone.setPortValue(_iport_decl_pv__microphone);
    }
    else {
        this->_iport_decl__microphone.clearPortValue();
    }
    
    // update port value of big_rx
    if (this->_iport_decl__big_rx.isEnabled() && !this->_iport_decl__big_rx.isDisabledByPriorities()) {
        this->_iport_decl__big_rx.setPortValue(_iport_decl_pv__big_rx);
    }
    else {
        this->_iport_decl__big_rx.clearPortValue();
    }
    
    // update port value of big_tx
    if (this->_iport_decl__big_tx.isEnabled() && !this->_iport_decl__big_tx.isDisabledByPriorities()) {
        this->_iport_decl__big_tx.setPortValue(_iport_decl_pv__big_tx);
    }
    else {
        this->_iport_decl__big_tx.clearPortValue();
    }
    
    // force recomputation of connectors involving led_r
    _eport_decl__led_r.setIsReset(true);
    
    // recompute port values of led_r from scratch
    this->_eport_decl__led_r.portValues().clear();
    
    // check port value of led_r exported by led_r
    if (this->_iport_decl__led_r.hasPortValue()) {
        this->_eport_decl__led_r.addPortValue(_iport_decl_pv__led_r);
    }
    
    // force recomputation of connectors involving led_g
    _eport_decl__led_g.setIsReset(true);
    
    // recompute port values of led_g from scratch
    this->_eport_decl__led_g.portValues().clear();
    
    // check port value of led_g exported by led_g
    if (this->_iport_decl__led_g.hasPortValue()) {
        this->_eport_decl__led_g.addPortValue(_iport_decl_pv__led_g);
    }
    
    // force recomputation of connectors involving led_b
    _eport_decl__led_b.setIsReset(true);
    
    // recompute port values of led_b from scratch
    this->_eport_decl__led_b.portValues().clear();
    
    // check port value of led_b exported by led_b
    if (this->_iport_decl__led_b.hasPortValue()) {
        this->_eport_decl__led_b.addPortValue(_iport_decl_pv__led_b);
    }
    
    // force recomputation of connectors involving microphone
    _eport_decl__microphone.setIsReset(true);
    
    // recompute port values of microphone from scratch
    this->_eport_decl__microphone.portValues().clear();
    
    // check port value of microphone exported by microphone
    if (this->_iport_decl__microphone.hasPortValue()) {
        this->_eport_decl__microphone.addPortValue(_iport_decl_pv__microphone);
    }
    
    // force recomputation of connectors involving big_rx
    _eport_decl__big_rx.setIsReset(true);
    
    // recompute port values of big_rx from scratch
    this->_eport_decl__big_rx.portValues().clear();
    
    // check port value of big_rx exported by big_rx
    if (this->_iport_decl__big_rx.hasPortValue()) {
        this->_eport_decl__big_rx.addPortValue(_iport_decl_pv__big_rx);
    }
    
    // force recomputation of connectors involving big_tx
    _eport_decl__big_tx.setIsReset(true);
    
    // recompute port values of big_tx from scratch
    this->_eport_decl__big_tx.portValues().clear();
    
    // check port value of big_tx exported by big_tx
    if (this->_iport_decl__big_tx.hasPortValue()) {
        this->_eport_decl__big_tx.addPortValue(_iport_decl_pv__big_tx);
    }

    return *ret;
}

BipError &AT__blinky__mcu_xt::executeInternalTransitions() {
    BipError &ret = BipError::NoError;

    // used to record the enabled internal transition
    int __enabled_internal = 0;

    do {
        // recompute enabled internal transitions
        __enabled_internal = 0;


        // execute the enabled internal transition if exist
        if (__enabled_internal != 0) {
            switch (__enabled_internal) {

              default:
                assert(false);
            }
        }
    } while (__enabled_internal != 0);

    return ret;
}

AT__blinky__mcu_xt::~AT__blinky__mcu_xt() {
}
