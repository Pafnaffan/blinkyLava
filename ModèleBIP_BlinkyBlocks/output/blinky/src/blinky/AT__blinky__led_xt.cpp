// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:168:4

#include <blinky/AT__blinky__led_xt.hpp>

#include <iostream>
#include <sstream>

#include <CycleInAtomPrioritiesError.hpp>
#include <NonDeterministicPetriNetError.hpp>
#include <NonOneSafePetriNetError.hpp>
#include <AtomInvariantViolationError.hpp>


bool AT__blinky__led_xt::atRCV_R () const {
    return __statesbv[ 0/(8*sizeof(int))] & 1<< (0%(8*sizeof(int)));
}

bool AT__blinky__led_xt::toRCV_R () {
    if (atRCV_R()) return false;
    __statesbv[ 0/(8*sizeof(int))] |= 1<< (0%(8*sizeof(int)));
    return true;
}

bool AT__blinky__led_xt::fromRCV_R () {
    if (!atRCV_R()) return false;
    __statesbv[ 0/(8*sizeof(int))] &= ~(1<< (0%(8*sizeof(int))));
    return true;
}

bool AT__blinky__led_xt::atRCV_G () const {
    return __statesbv[ 1/(8*sizeof(int))] & 1<< (1%(8*sizeof(int)));
}

bool AT__blinky__led_xt::toRCV_G () {
    if (atRCV_G()) return false;
    __statesbv[ 1/(8*sizeof(int))] |= 1<< (1%(8*sizeof(int)));
    return true;
}

bool AT__blinky__led_xt::fromRCV_G () {
    if (!atRCV_G()) return false;
    __statesbv[ 1/(8*sizeof(int))] &= ~(1<< (1%(8*sizeof(int))));
    return true;
}

bool AT__blinky__led_xt::atRCV_B () const {
    return __statesbv[ 2/(8*sizeof(int))] & 1<< (2%(8*sizeof(int)));
}

bool AT__blinky__led_xt::toRCV_B () {
    if (atRCV_B()) return false;
    __statesbv[ 2/(8*sizeof(int))] |= 1<< (2%(8*sizeof(int)));
    return true;
}

bool AT__blinky__led_xt::fromRCV_B () {
    if (!atRCV_B()) return false;
    __statesbv[ 2/(8*sizeof(int))] &= ~(1<< (2%(8*sizeof(int))));
    return true;
}

bool AT__blinky__led_xt::atLIGHT_R () const {
    return __statesbv[ 3/(8*sizeof(int))] & 1<< (3%(8*sizeof(int)));
}

bool AT__blinky__led_xt::toLIGHT_R () {
    if (atLIGHT_R()) return false;
    __statesbv[ 3/(8*sizeof(int))] |= 1<< (3%(8*sizeof(int)));
    return true;
}

bool AT__blinky__led_xt::fromLIGHT_R () {
    if (!atLIGHT_R()) return false;
    __statesbv[ 3/(8*sizeof(int))] &= ~(1<< (3%(8*sizeof(int))));
    return true;
}

bool AT__blinky__led_xt::atLIGHT_G () const {
    return __statesbv[ 4/(8*sizeof(int))] & 1<< (4%(8*sizeof(int)));
}

bool AT__blinky__led_xt::toLIGHT_G () {
    if (atLIGHT_G()) return false;
    __statesbv[ 4/(8*sizeof(int))] |= 1<< (4%(8*sizeof(int)));
    return true;
}

bool AT__blinky__led_xt::fromLIGHT_G () {
    if (!atLIGHT_G()) return false;
    __statesbv[ 4/(8*sizeof(int))] &= ~(1<< (4%(8*sizeof(int))));
    return true;
}

bool AT__blinky__led_xt::atLIGHT_B () const {
    return __statesbv[ 5/(8*sizeof(int))] & 1<< (5%(8*sizeof(int)));
}

bool AT__blinky__led_xt::toLIGHT_B () {
    if (atLIGHT_B()) return false;
    __statesbv[ 5/(8*sizeof(int))] |= 1<< (5%(8*sizeof(int)));
    return true;
}

bool AT__blinky__led_xt::fromLIGHT_B () {
    if (!atLIGHT_B()) return false;
    __statesbv[ 5/(8*sizeof(int))] &= ~(1<< (5%(8*sizeof(int))));
    return true;
}

AT__blinky__led_xt::AT__blinky__led_xt(const string &name , AtomIPort__blinky__port1int_xt &_iport_decl__receive_r, AtomIPort__blinky__port1int_xt &_iport_decl__receive_g, AtomIPort__blinky__port1int_xt &_iport_decl__receive_b, AtomIPort__blinky__port1int_xt &_iport_decl__light_r, AtomIPort__blinky__port1int_xt &_iport_decl__light_g, AtomIPort__blinky__port1int_xt &_iport_decl__light_b
                         
                         , AtomEPort__blinky__port1int_xt &_eport_decl__receive_r, AtomEPort__blinky__port1int_xt &_eport_decl__receive_g, AtomEPort__blinky__port1int_xt &_eport_decl__receive_b, AtomEPort__blinky__port1int_xt &_eport_decl__light_r, AtomEPort__blinky__port1int_xt &_eport_decl__light_g, AtomEPort__blinky__port1int_xt &_eport_decl__light_b
                         
                         ) :  ComponentItf(name, ATOM), Atom(name) , _iport_decl__receive_r(_iport_decl__receive_r), _iport_decl_pv__receive_r(_id__r), _iport_decl__receive_g(_iport_decl__receive_g), _iport_decl_pv__receive_g(_id__g), _iport_decl__receive_b(_iport_decl__receive_b), _iport_decl_pv__receive_b(_id__b), _iport_decl__light_r(_iport_decl__light_r), _iport_decl_pv__light_r(_id__r), _iport_decl__light_g(_iport_decl__light_g), _iport_decl_pv__light_g(_id__g), _iport_decl__light_b(_iport_decl__light_b), _iport_decl_pv__light_b(_id__b), _eport_decl__receive_r(_eport_decl__receive_r), _eport_decl__receive_g(_eport_decl__receive_g), _eport_decl__receive_b(_eport_decl__receive_b), _eport_decl__light_r(_eport_decl__light_r), _eport_decl__light_g(_eport_decl__light_g), _eport_decl__light_b(_eport_decl__light_b), _transguard__1(false), _transguard__2(false), _transguard__3(false), _transguard__4(false), _transguard__5(false), _transguard__6(false), __previous(-1) {
    this->addInternalPort(_iport_decl__receive_r);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__receive_g);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__receive_b);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__light_r);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__light_g);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__light_b);
    // export port
    this->addPort(_eport_decl__receive_r);
    this->addPort(_eport_decl__receive_g);
    this->addPort(_eport_decl__receive_b);
    this->addPort(_eport_decl__light_r);
    this->addPort(_eport_decl__light_g);
    this->addPort(_eport_decl__light_b);
}

BipError& AT__blinky__led_xt::execute(PortValue &portValue) {
    BipError *ret = &BipError::NoError;

#ifndef NDEBUG
    bool something_happened = false;
#endif

    // find the right transitions to execute
    if ((&_iport_decl_pv__receive_r == &portValue) && _transguard__1) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__receive_r.hasPortValue());
        assert(&_iport_decl__receive_r.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atRCV_R());

        // update input places
        fromRCV_R();

        // check one-safetyness
        if (atRCV_G()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__receive_r);
            return *r;
        }

        // update output places
        toRCV_G();

        // record the index of the latest executed transition
        __previous = 1;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:187:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__receive_g == &portValue) && _transguard__2) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__receive_g.hasPortValue());
        assert(&_iport_decl__receive_g.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atRCV_G());

        // update input places
        fromRCV_G();

        // check one-safetyness
        if (atRCV_B()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__receive_g);
            return *r;
        }

        // update output places
        toRCV_B();

        // record the index of the latest executed transition
        __previous = 2;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:188:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__receive_b == &portValue) && _transguard__3) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__receive_b.hasPortValue());
        assert(&_iport_decl__receive_b.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atRCV_B());

        // update input places
        fromRCV_B();

        // check one-safetyness
        if (atLIGHT_R()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__receive_b);
            return *r;
        }

        // update output places
        toLIGHT_R();

        // record the index of the latest executed transition
        __previous = 3;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:189:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__light_r == &portValue) && _transguard__4) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__light_r.hasPortValue());
        assert(&_iport_decl__light_r.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atLIGHT_R());

        // update input places
        fromLIGHT_R();

        // check one-safetyness
        if (atLIGHT_G()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__light_r);
            return *r;
        }

        // update output places
        toLIGHT_G();

        // record the index of the latest executed transition
        __previous = 4;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:190:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__light_g == &portValue) && _transguard__5) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__light_g.hasPortValue());
        assert(&_iport_decl__light_g.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atLIGHT_G());

        // update input places
        fromLIGHT_G();

        // check one-safetyness
        if (atLIGHT_B()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__light_g);
            return *r;
        }

        // update output places
        toLIGHT_B();

        // record the index of the latest executed transition
        __previous = 5;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:191:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__light_r == &portValue) && _transguard__6) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__light_r.hasPortValue());
        assert(&_iport_decl__light_r.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atLIGHT_B());

        // update input places
        fromLIGHT_B();

        // check one-safetyness
        if (atRCV_R()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__light_r);
            return *r;
        }

        // update output places
        toRCV_R();

        // record the index of the latest executed transition
        __previous = 6;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:192:8



        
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

BipError& AT__blinky__led_xt::execute(AtomExternalPort &port) {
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

BipError& AT__blinky__led_xt::initialize() {
    BipError *ret = &BipError::NoError;
    
    // reset status of ports
    _iport_decl__receive_r.clearPortValue();
    _iport_decl__receive_g.clearPortValue();
    _iport_decl__receive_b.clearPortValue();
    _iport_decl__light_r.clearPortValue();
    _iport_decl__light_g.clearPortValue();
    _iport_decl__light_b.clearPortValue();

    // reset status of transitions
    _transguard__1 = false;
    _transguard__2 = false;
    _transguard__3 = false;
    _transguard__4 = false;
    _transguard__5 = false;
    _transguard__6 = false;

    // initialize to empty marking
    for (unsigned int idx = 0; idx < bvector_size; idx++){
        __statesbv[idx] = 0;
    }

    // marking must be initialized to empty
    assert((!atRCV_R()) && (!atRCV_G()) && (!atRCV_B()) && (!atLIGHT_R()) && (!atLIGHT_G()) && (!atLIGHT_B()));

    // update initial places
    toRCV_R();

    // record the index of the latest executed transition
    __previous = 0;

    // execute transition actions
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:183:14
    _id__r = 0;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:184:14
    _id__g = 0;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:185:14
    _id__b = 0;

    // end of execute transition actions




    if (ret->type() != NO_ERROR) return *ret;

    // execute (initial) internal transitions
    ret = &executeInternalTransitions();

    if (ret->type() != NO_ERROR) return *ret;

    return update();
}

string AT__blinky__led_xt::toString() const {
    ostringstream oss;
    bool first=true;
    if (atRCV_R()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "RCV_R";
    }
    if (atRCV_G()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "RCV_G";
    }
    if (atRCV_B()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "RCV_B";
    }
    if (atLIGHT_R()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "LIGHT_R";
    }
    if (atLIGHT_G()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "LIGHT_G";
    }
    if (atLIGHT_B()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "LIGHT_B";
    }

    if (first) first = false;
    else oss << std::endl;
    oss << "r=" << _id__r;
    if (first) first = false;
    else oss << std::endl;
    oss << "g=" << _id__g;
    if (first) first = false;
    else oss << std::endl;
    oss << "b=" << _id__b;

    return oss.str(); 
}

BipError& AT__blinky__led_xt::update() {
    BipError *ret = &BipError::NoError;

    // update status of internal/external ports w.r.t. transitions
    // reset status of port receive_r
    this->_iport_decl__receive_r.setIsEnabled(false);
    
    _transguard__1 = (atRCV_R()
    
                );
    
    if (_transguard__1) {
        if (_iport_decl__receive_r.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__receive_r);
        
            return *r;
        }
        
        _iport_decl__receive_r.setIsEnabled(true);
    }
    
    // reset status of port receive_g
    this->_iport_decl__receive_g.setIsEnabled(false);
    
    _transguard__2 = (atRCV_G()
    
                );
    
    if (_transguard__2) {
        if (_iport_decl__receive_g.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__receive_g);
        
            return *r;
        }
        
        _iport_decl__receive_g.setIsEnabled(true);
    }
    
    // reset status of port receive_b
    this->_iport_decl__receive_b.setIsEnabled(false);
    
    _transguard__3 = (atRCV_B()
    
                );
    
    if (_transguard__3) {
        if (_iport_decl__receive_b.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__receive_b);
        
            return *r;
        }
        
        _iport_decl__receive_b.setIsEnabled(true);
    }
    
    // reset status of port light_r
    this->_iport_decl__light_r.setIsEnabled(false);
    
    _transguard__6 = (atLIGHT_B()
    
                );
    
    if (_transguard__6) {
        if (_iport_decl__light_r.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__light_r);
        
            return *r;
        }
        
        _iport_decl__light_r.setIsEnabled(true);
    }
    _transguard__4 = (atLIGHT_R()
    
                );
    
    if (_transguard__4) {
        if (_iport_decl__light_r.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__light_r);
        
            return *r;
        }
        
        _iport_decl__light_r.setIsEnabled(true);
    }
    
    // reset status of port light_g
    this->_iport_decl__light_g.setIsEnabled(false);
    
    _transguard__5 = (atLIGHT_G()
    
                );
    
    if (_transguard__5) {
        if (_iport_decl__light_g.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__light_g);
        
            return *r;
        }
        
        _iport_decl__light_g.setIsEnabled(true);
    }
    // recompute modified priority paths
    
    // applies priorities to port receive_r
    
    // recompute modified priority paths
    
    // applies priorities to port receive_g
    
    // recompute modified priority paths
    
    // applies priorities to port receive_b
    
    // recompute modified priority paths
    
    // applies priorities to port light_r
    
    // recompute modified priority paths
    
    // applies priorities to port light_g
    
    // update port value of receive_r
    if (this->_iport_decl__receive_r.isEnabled() && !this->_iport_decl__receive_r.isDisabledByPriorities()) {
        this->_iport_decl__receive_r.setPortValue(_iport_decl_pv__receive_r);
    }
    else {
        this->_iport_decl__receive_r.clearPortValue();
    }
    
    // update port value of receive_g
    if (this->_iport_decl__receive_g.isEnabled() && !this->_iport_decl__receive_g.isDisabledByPriorities()) {
        this->_iport_decl__receive_g.setPortValue(_iport_decl_pv__receive_g);
    }
    else {
        this->_iport_decl__receive_g.clearPortValue();
    }
    
    // update port value of receive_b
    if (this->_iport_decl__receive_b.isEnabled() && !this->_iport_decl__receive_b.isDisabledByPriorities()) {
        this->_iport_decl__receive_b.setPortValue(_iport_decl_pv__receive_b);
    }
    else {
        this->_iport_decl__receive_b.clearPortValue();
    }
    
    // update port value of light_r
    if (this->_iport_decl__light_r.isEnabled() && !this->_iport_decl__light_r.isDisabledByPriorities()) {
        this->_iport_decl__light_r.setPortValue(_iport_decl_pv__light_r);
    }
    else {
        this->_iport_decl__light_r.clearPortValue();
    }
    
    // update port value of light_g
    if (this->_iport_decl__light_g.isEnabled() && !this->_iport_decl__light_g.isDisabledByPriorities()) {
        this->_iport_decl__light_g.setPortValue(_iport_decl_pv__light_g);
    }
    else {
        this->_iport_decl__light_g.clearPortValue();
    }
    
    // force recomputation of connectors involving receive_r
    _eport_decl__receive_r.setIsReset(true);
    
    // recompute port values of receive_r from scratch
    this->_eport_decl__receive_r.portValues().clear();
    
    // check port value of receive_r exported by receive_r
    if (this->_iport_decl__receive_r.hasPortValue()) {
        this->_eport_decl__receive_r.addPortValue(_iport_decl_pv__receive_r);
    }
    
    // force recomputation of connectors involving receive_g
    _eport_decl__receive_g.setIsReset(true);
    
    // recompute port values of receive_g from scratch
    this->_eport_decl__receive_g.portValues().clear();
    
    // check port value of receive_g exported by receive_g
    if (this->_iport_decl__receive_g.hasPortValue()) {
        this->_eport_decl__receive_g.addPortValue(_iport_decl_pv__receive_g);
    }
    
    // force recomputation of connectors involving receive_b
    _eport_decl__receive_b.setIsReset(true);
    
    // recompute port values of receive_b from scratch
    this->_eport_decl__receive_b.portValues().clear();
    
    // check port value of receive_b exported by receive_b
    if (this->_iport_decl__receive_b.hasPortValue()) {
        this->_eport_decl__receive_b.addPortValue(_iport_decl_pv__receive_b);
    }
    
    // force recomputation of connectors involving light_r
    _eport_decl__light_r.setIsReset(true);
    
    // recompute port values of light_r from scratch
    this->_eport_decl__light_r.portValues().clear();
    
    // check port value of light_r exported by light_r
    if (this->_iport_decl__light_r.hasPortValue()) {
        this->_eport_decl__light_r.addPortValue(_iport_decl_pv__light_r);
    }
    
    // force recomputation of connectors involving light_g
    _eport_decl__light_g.setIsReset(true);
    
    // recompute port values of light_g from scratch
    this->_eport_decl__light_g.portValues().clear();
    
    // check port value of light_g exported by light_g
    if (this->_iport_decl__light_g.hasPortValue()) {
        this->_eport_decl__light_g.addPortValue(_iport_decl_pv__light_g);
    }

    return *ret;
}

BipError &AT__blinky__led_xt::executeInternalTransitions() {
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

AT__blinky__led_xt::~AT__blinky__led_xt() {
}
