// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:106:4

#include <blinky/CT__blinky__serialport_xt.hpp>

CT__blinky__serialport_xt::CT__blinky__serialport_xt (const string &name, AT__blinky__serialRX_xt &_comp_decl__rx, AT__blinky__serialTX_xt &_comp_decl__tx
                              
                              
                              , CpndEPort__blinky__port1int_xt &_eport_decl__rx, CpndEPort__blinky__port1int_xt &_eport_decl__device_input, CpndEPort__blinky__port1int_xt &_eport_decl__device_output, CpndEPort__blinky__port1int_xt &_eport_decl__tx
                              
                              

) : ComponentItf(name, COMPOUND), Compound(name), _comp_decl__rx(_comp_decl__rx), _comp_decl__tx(_comp_decl__tx), _eport_decl__rx(_eport_decl__rx), _eport_decl__device_input(_eport_decl__device_input), _eport_decl__device_output(_eport_decl__device_output), _eport_decl__tx(_eport_decl__tx) {
    this->addComponent(_comp_decl__rx);
    this->addComponent(_comp_decl__tx);
    this->addPort(_eport_decl__rx);
    this->addPort(_eport_decl__device_input);
    this->addPort(_eport_decl__device_output);
    this->addPort(_eport_decl__tx);
}

CT__blinky__serialport_xt::~CT__blinky__serialport_xt() {
}
