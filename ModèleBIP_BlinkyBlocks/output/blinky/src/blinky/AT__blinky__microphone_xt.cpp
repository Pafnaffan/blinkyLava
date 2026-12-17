// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:154:4

#include <blinky/AT__blinky__microphone_xt.hpp>

#include <iostream>
#include <sstream>

#include <CycleInAtomPrioritiesError.hpp>
#include <NonDeterministicPetriNetError.hpp>
#include <NonOneSafePetriNetError.hpp>
#include <AtomInvariantViolationError.hpp>


bool AT__blinky__microphone_xt::atLISTEN () const {
    return __statesbv[ 0/(8*sizeof(int))] & 1<< (0%(8*sizeof(int)));
}

bool AT__blinky__microphone_xt::toLISTEN () {
    if (atLISTEN()) return false;
    __statesbv[ 0/(8*sizeof(int))] |= 1<< (0%(8*sizeof(int)));
    return true;
}

bool AT__blinky__microphone_xt::fromLISTEN () {
    if (!atLISTEN()) return false;
    __statesbv[ 0/(8*sizeof(int))] &= ~(1<< (0%(8*sizeof(int))));
    return true;
}

bool AT__blinky__microphone_xt::atTRANSMIT () const {
    return __statesbv[ 1/(8*sizeof(int))] & 1<< (1%(8*sizeof(int)));
}

bool AT__blinky__microphone_xt::toTRANSMIT () {
    if (atTRANSMIT()) return false;
    __statesbv[ 1/(8*sizeof(int))] |= 1<< (1%(8*sizeof(int)));
    return true;
}

bool AT__blinky__microphone_xt::fromTRANSMIT () {
    if (!atTRANSMIT()) return false;
    __statesbv[ 1/(8*sizeof(int))] &= ~(1<< (1%(8*sizeof(int))));
    return true;
}

AT__blinky__microphone_xt::AT__blinky__microphone_xt(const string &name , AtomIPort__blinky__port1int_xt &_iport_decl__external_sound, AtomIPort__blinky__port1int_xt &_iport_decl__transmission
                         
                         , AtomEPort__blinky__port1int_xt &_eport_decl__external_sound, AtomEPort__blinky__port1int_xt &_eport_decl__transmission
                         
                         ) :  ComponentItf(name, ATOM), Atom(name) , _iport_decl__external_sound(_iport_decl__external_sound), _iport_decl_pv__external_sound(_id__sound), _iport_decl__transmission(_iport_decl__transmission), _iport_decl_pv__transmission(_id__sound), _eport_decl__external_sound(_eport_decl__external_sound), _eport_decl__transmission(_eport_decl__transmission), _transguard__1(false), _transguard__2(false), __previous(-1) {
    this->addInternalPort(_iport_decl__external_sound);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__transmission);
    // export port
    this->addPort(_eport_decl__external_sound);
    this->addPort(_eport_decl__transmission);
}

BipError& AT__blinky__microphone_xt::execute(PortValue &portValue) {
    BipError *ret = &BipError::NoError;

#ifndef NDEBUG
    bool something_happened = false;
#endif

    // find the right transitions to execute
    if ((&_iport_decl_pv__external_sound == &portValue) && _transguard__1) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__external_sound.hasPortValue());
        assert(&_iport_decl__external_sound.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atLISTEN());

        // update input places
        fromLISTEN();

        // check one-safetyness
        if (atTRANSMIT()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__external_sound);
            return *r;
        }

        // update output places
        toTRANSMIT();

        // record the index of the latest executed transition
        __previous = 1;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:164:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__transmission == &portValue) && _transguard__2) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__transmission.hasPortValue());
        assert(&_iport_decl__transmission.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atTRANSMIT());

        // update input places
        fromTRANSMIT();

        // check one-safetyness
        if (atLISTEN()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__transmission);
            return *r;
        }

        // update output places
        toLISTEN();

        // record the index of the latest executed transition
        __previous = 2;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:165:8



        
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

BipError& AT__blinky__microphone_xt::execute(AtomExternalPort &port) {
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

BipError& AT__blinky__microphone_xt::initialize() {
    BipError *ret = &BipError::NoError;
    
    // reset status of ports
    _iport_decl__external_sound.clearPortValue();
    _iport_decl__transmission.clearPortValue();

    // reset status of transitions
    _transguard__1 = false;
    _transguard__2 = false;

    // initialize to empty marking
    for (unsigned int idx = 0; idx < bvector_size; idx++){
        __statesbv[idx] = 0;
    }

    // marking must be initialized to empty
    assert((!atLISTEN()) && (!atTRANSMIT()));

    // update initial places
    toLISTEN();

    // record the index of the latest executed transition
    __previous = 0;

    // execute transition actions
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:162:18
    _id__sound = - (1);

    // end of execute transition actions




    if (ret->type() != NO_ERROR) return *ret;

    // execute (initial) internal transitions
    ret = &executeInternalTransitions();

    if (ret->type() != NO_ERROR) return *ret;

    return update();
}

string AT__blinky__microphone_xt::toString() const {
    ostringstream oss;
    bool first=true;
    if (atLISTEN()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "LISTEN";
    }
    if (atTRANSMIT()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "TRANSMIT";
    }

    if (first) first = false;
    else oss << std::endl;
    oss << "sound=" << _id__sound;

    return oss.str(); 
}

BipError& AT__blinky__microphone_xt::update() {
    BipError *ret = &BipError::NoError;

    // update status of internal/external ports w.r.t. transitions
    // reset status of port external_sound
    this->_iport_decl__external_sound.setIsEnabled(false);
    
    _transguard__1 = (atLISTEN()
    
                );
    
    if (_transguard__1) {
        if (_iport_decl__external_sound.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__external_sound);
        
            return *r;
        }
        
        _iport_decl__external_sound.setIsEnabled(true);
    }
    
    // reset status of port transmission
    this->_iport_decl__transmission.setIsEnabled(false);
    
    _transguard__2 = (atTRANSMIT()
    
                );
    
    if (_transguard__2) {
        if (_iport_decl__transmission.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__transmission);
        
            return *r;
        }
        
        _iport_decl__transmission.setIsEnabled(true);
    }
    // recompute modified priority paths
    
    // applies priorities to port external_sound
    
    // recompute modified priority paths
    
    // applies priorities to port transmission
    
    // update port value of external_sound
    if (this->_iport_decl__external_sound.isEnabled() && !this->_iport_decl__external_sound.isDisabledByPriorities()) {
        this->_iport_decl__external_sound.setPortValue(_iport_decl_pv__external_sound);
    }
    else {
        this->_iport_decl__external_sound.clearPortValue();
    }
    
    // update port value of transmission
    if (this->_iport_decl__transmission.isEnabled() && !this->_iport_decl__transmission.isDisabledByPriorities()) {
        this->_iport_decl__transmission.setPortValue(_iport_decl_pv__transmission);
    }
    else {
        this->_iport_decl__transmission.clearPortValue();
    }
    
    // force recomputation of connectors involving external_sound
    _eport_decl__external_sound.setIsReset(true);
    
    // recompute port values of external_sound from scratch
    this->_eport_decl__external_sound.portValues().clear();
    
    // check port value of external_sound exported by external_sound
    if (this->_iport_decl__external_sound.hasPortValue()) {
        this->_eport_decl__external_sound.addPortValue(_iport_decl_pv__external_sound);
    }
    
    // force recomputation of connectors involving transmission
    _eport_decl__transmission.setIsReset(true);
    
    // recompute port values of transmission from scratch
    this->_eport_decl__transmission.portValues().clear();
    
    // check port value of transmission exported by transmission
    if (this->_iport_decl__transmission.hasPortValue()) {
        this->_eport_decl__transmission.addPortValue(_iport_decl_pv__transmission);
    }

    return *ret;
}

BipError &AT__blinky__microphone_xt::executeInternalTransitions() {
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

AT__blinky__microphone_xt::~AT__blinky__microphone_xt() {
}
