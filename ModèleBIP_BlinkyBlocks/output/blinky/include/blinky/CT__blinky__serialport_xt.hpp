#ifndef BLINKY_CT____BLINKY____SERIALPORT__XT_HPP_
#define BLINKY_CT____BLINKY____SERIALPORT__XT_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:106:4
// include package "master" header
#include <blinky.hpp>

#include <Compound.hpp>

// User include given in @cpp annotation
#include <printing.hpp>
#include <blinky_processes.hpp>

// for component types
#include <blinky/AT__blinky__serialTX_xt.hpp>
#include <blinky/AT__blinky__serialRX_xt.hpp>

// for exported ports
#include <blinky/CpndEPort__blinky__port1int_xt.hpp>


class CT__blinky__serialport_xt : public Compound {
public:
    CT__blinky__serialport_xt (const string &name, AT__blinky__serialRX_xt &_comp_decl__rx, AT__blinky__serialTX_xt &_comp_decl__tx
                                  
                                  
                                  , CpndEPort__blinky__port1int_xt &_eport_decl__rx, CpndEPort__blinky__port1int_xt &_eport_decl__device_input, CpndEPort__blinky__port1int_xt &_eport_decl__device_output, CpndEPort__blinky__port1int_xt &_eport_decl__tx
                                  
                                  
    
    );
    virtual ~CT__blinky__serialport_xt();


private:

    // SubComponent decls
    AT__blinky__serialRX_xt &_comp_decl__rx;
    AT__blinky__serialTX_xt &_comp_decl__tx;

    // export port decl
    CpndEPort__blinky__port1int_xt &_eport_decl__rx;
    CpndEPort__blinky__port1int_xt &_eport_decl__device_input;
    CpndEPort__blinky__port1int_xt &_eport_decl__device_output;
    CpndEPort__blinky__port1int_xt &_eport_decl__tx;
};



#endif // BLINKY_CT____BLINKY____SERIALPORT__XT_HPP_
