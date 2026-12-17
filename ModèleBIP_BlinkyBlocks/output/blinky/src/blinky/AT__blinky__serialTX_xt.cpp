// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:93:4

#include <blinky/AT__blinky__serialTX_xt.hpp>

#include <iostream>
#include <sstream>

#include <CycleInAtomPrioritiesError.hpp>
#include <NonDeterministicPetriNetError.hpp>
#include <NonOneSafePetriNetError.hpp>
#include <AtomInvariantViolationError.hpp>


bool AT__blinky__serialTX_xt::atEMPTY () const {
    return __statesbv[ 0/(8*sizeof(int))] & 1<< (0%(8*sizeof(int)));
}

bool AT__blinky__serialTX_xt::toEMPTY () {
    if (atEMPTY()) return false;
    __statesbv[ 0/(8*sizeof(int))] |= 1<< (0%(8*sizeof(int)));
    return true;
}

bool AT__blinky__serialTX_xt::fromEMPTY () {
    if (!atEMPTY()) return false;
    __statesbv[ 0/(8*sizeof(int))] &= ~(1<< (0%(8*sizeof(int))));
    return true;
}

bool AT__blinky__serialTX_xt::atFULL () const {
    return __statesbv[ 1/(8*sizeof(int))] & 1<< (1%(8*sizeof(int)));
}

bool AT__blinky__serialTX_xt::toFULL () {
    if (atFULL()) return false;
    __statesbv[ 1/(8*sizeof(int))] |= 1<< (1%(8*sizeof(int)));
    return true;
}

bool AT__blinky__serialTX_xt::fromFULL () {
    if (!atFULL()) return false;
    __statesbv[ 1/(8*sizeof(int))] &= ~(1<< (1%(8*sizeof(int))));
    return true;
}

AT__blinky__serialTX_xt::AT__blinky__serialTX_xt(const string &name , AtomIPort__blinky__port1int_xt &_iport_decl__from_device, AtomIPort__blinky__port1int_xt &_iport_decl__to_ext
                         
                         , AtomEPort__blinky__port1int_xt &_eport_decl__from_device, AtomEPort__blinky__port1int_xt &_eport_decl__to_ext
                         
                         ) :  ComponentItf(name, ATOM), Atom(name) , _iport_decl__from_device(_iport_decl__from_device), _iport_decl_pv__from_device(_id__tx_value), _iport_decl__to_ext(_iport_decl__to_ext), _iport_decl_pv__to_ext(_id__tx_value), _eport_decl__from_device(_eport_decl__from_device), _eport_decl__to_ext(_eport_decl__to_ext), _transguard__1(false), _transguard__2(false), __previous(-1) {
    this->addInternalPort(_iport_decl__from_device);

    // link data internal to internal port
    this->addInternalPort(_iport_decl__to_ext);
    // export port
    this->addPort(_eport_decl__from_device);
    this->addPort(_eport_decl__to_ext);
}

BipError& AT__blinky__serialTX_xt::execute(PortValue &portValue) {
    BipError *ret = &BipError::NoError;

#ifndef NDEBUG
    bool something_happened = false;
#endif

    // find the right transitions to execute
    if ((&_iport_decl_pv__from_device == &portValue) && _transguard__1) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__from_device.hasPortValue());
        assert(&_iport_decl__from_device.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atEMPTY());

        // update input places
        fromEMPTY();

        // check one-safetyness
        if (atFULL()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__from_device);
            return *r;
        }

        // update output places
        toFULL();

        // record the index of the latest executed transition
        __previous = 1;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:102:8



        
#ifndef NDEBUG
        something_happened = true;
#endif
    } else if ((&_iport_decl_pv__to_ext == &portValue) && _transguard__2) {
        // check consistency (enabledness, port values, ...)
        assert(_iport_decl__to_ext.hasPortValue());
        assert(&_iport_decl__to_ext.portValue() == &portValue);

        // check at most one transitions is executed
        assert(!something_happened);

        // the transition should be enabled by places
        assert(atFULL());

        // update input places
        fromFULL();

        // check one-safetyness
        if (atEMPTY()) {
            NonOneSafePetriNetError *r = new NonOneSafePetriNetError(*this);
            r->setPort(_iport_decl__to_ext);
            return *r;
        }

        // update output places
        toEMPTY();

        // record the index of the latest executed transition
        __previous = 2;
// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:103:8



        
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

BipError& AT__blinky__serialTX_xt::execute(AtomExternalPort &port) {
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

BipError& AT__blinky__serialTX_xt::initialize() {
    BipError *ret = &BipError::NoError;
    
    // reset status of ports
    _iport_decl__from_device.clearPortValue();
    _iport_decl__to_ext.clearPortValue();

    // reset status of transitions
    _transguard__1 = false;
    _transguard__2 = false;

    // initialize to empty marking
    for (unsigned int idx = 0; idx < bvector_size; idx++){
        __statesbv[idx] = 0;
    }

    // marking must be initialized to empty
    assert((!atEMPTY()) && (!atFULL()));

    // update initial places
    toEMPTY();

    // record the index of the latest executed transition
    __previous = 0;




    if (ret->type() != NO_ERROR) return *ret;

    // execute (initial) internal transitions
    ret = &executeInternalTransitions();

    if (ret->type() != NO_ERROR) return *ret;

    return update();
}

string AT__blinky__serialTX_xt::toString() const {
    ostringstream oss;
    bool first=true;
    if (atEMPTY()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "EMPTY";
    }
    if (atFULL()) {
      if (!first) oss << ", ";
      else {
        first = false;
        oss << "at ";
      }
      oss << "FULL";
    }

    if (first) first = false;
    else oss << std::endl;
    oss << "tx_value=" << _id__tx_value;

    return oss.str(); 
}

BipError& AT__blinky__serialTX_xt::update() {
    BipError *ret = &BipError::NoError;

    // update status of internal/external ports w.r.t. transitions
    // reset status of port to_ext
    this->_iport_decl__to_ext.setIsEnabled(false);
    
    _transguard__2 = (atFULL()
    
                );
    
    if (_transguard__2) {
        if (_iport_decl__to_ext.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__to_ext);
        
            return *r;
        }
        
        _iport_decl__to_ext.setIsEnabled(true);
    }
    
    // reset status of port from_device
    this->_iport_decl__from_device.setIsEnabled(false);
    
    _transguard__1 = (atEMPTY()
    
                );
    
    if (_transguard__1) {
        if (_iport_decl__from_device.isEnabled()) {
            NonDeterministicPetriNetError *r = new NonDeterministicPetriNetError(*this);
            r->setPort(_iport_decl__from_device);
        
            return *r;
        }
        
        _iport_decl__from_device.setIsEnabled(true);
    }
    // recompute modified priority paths
    
    // applies priorities to port from_device
    
    // recompute modified priority paths
    
    // applies priorities to port to_ext
    
    // update port value of from_device
    if (this->_iport_decl__from_device.isEnabled() && !this->_iport_decl__from_device.isDisabledByPriorities()) {
        this->_iport_decl__from_device.setPortValue(_iport_decl_pv__from_device);
    }
    else {
        this->_iport_decl__from_device.clearPortValue();
    }
    
    // update port value of to_ext
    if (this->_iport_decl__to_ext.isEnabled() && !this->_iport_decl__to_ext.isDisabledByPriorities()) {
        this->_iport_decl__to_ext.setPortValue(_iport_decl_pv__to_ext);
    }
    else {
        this->_iport_decl__to_ext.clearPortValue();
    }
    
    // force recomputation of connectors involving from_device
    _eport_decl__from_device.setIsReset(true);
    
    // recompute port values of from_device from scratch
    this->_eport_decl__from_device.portValues().clear();
    
    // check port value of from_device exported by from_device
    if (this->_iport_decl__from_device.hasPortValue()) {
        this->_eport_decl__from_device.addPortValue(_iport_decl_pv__from_device);
    }
    
    // force recomputation of connectors involving to_ext
    _eport_decl__to_ext.setIsReset(true);
    
    // recompute port values of to_ext from scratch
    this->_eport_decl__to_ext.portValues().clear();
    
    // check port value of to_ext exported by to_ext
    if (this->_iport_decl__to_ext.hasPortValue()) {
        this->_eport_decl__to_ext.addPortValue(_iport_decl_pv__to_ext);
    }

    return *ret;
}

BipError &AT__blinky__serialTX_xt::executeInternalTransitions() {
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

AT__blinky__serialTX_xt::~AT__blinky__serialTX_xt() {
}
