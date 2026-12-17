// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:287:4

#include <blinky/CT__blinky__BlinkyBlock.hpp>

CT__blinky__BlinkyBlock::CT__blinky__BlinkyBlock (const string &name, AT__blinky__mcu_xt &_comp_decl__mcu, AT__blinky__led_xt &_comp_decl__led, AT__blinky__microphone_xt &_comp_decl__microphone
,
CT__blinky__serialport_xt &_comp_decl__port1, CT__blinky__serialport_xt &_comp_decl__port2, CT__blinky__serialport_xt &_comp_decl__port3, CT__blinky__serialport_xt &_comp_decl__port4, CT__blinky__serialport_xt &_comp_decl__port5, CT__blinky__serialport_xt &_comp_decl__port6
                              , ConnT__blinky__flow1x6to6x1int_xt &_conn_decl__mcu2ports, ConnT__blinky__flow6x1to1x6int_xt &_conn_decl__ports2mcu, ConnT__blinky__flow1int_xt &_conn_decl__microphone2mcu, ConnT__blinky__flow1int_xt &_conn_decl__mcu2led_r, ConnT__blinky__flow1int_xt &_conn_decl__mcu2led_g, ConnT__blinky__flow1int_xt &_conn_decl__mcu2led_b
                              
                              , CpndEPort__blinky__port1int_xt &_eport_decl__r, CpndEPort__blinky__port1int_xt &_eport_decl__g, CpndEPort__blinky__port1int_xt &_eport_decl__b, CpndEPort__blinky__port1int_xt &_eport_decl__sound_measured, CpndEPort__blinky__port1int_xt &_eport_decl__rx1, CpndEPort__blinky__port1int_xt &_eport_decl__rx2, CpndEPort__blinky__port1int_xt &_eport_decl__rx3, CpndEPort__blinky__port1int_xt &_eport_decl__rx4, CpndEPort__blinky__port1int_xt &_eport_decl__rx5, CpndEPort__blinky__port1int_xt &_eport_decl__rx6, CpndEPort__blinky__port1int_xt &_eport_decl__tx1, CpndEPort__blinky__port1int_xt &_eport_decl__tx2, CpndEPort__blinky__port1int_xt &_eport_decl__tx3, CpndEPort__blinky__port1int_xt &_eport_decl__tx4, CpndEPort__blinky__port1int_xt &_eport_decl__tx5, CpndEPort__blinky__port1int_xt &_eport_decl__tx6
                              
                              , int _comp_param__x, int _comp_param__y, int _comp_param__z, bool _comp_param__starts

) : ComponentItf(name, COMPOUND), Compound(name), _comp_decl__mcu(_comp_decl__mcu), _comp_decl__led(_comp_decl__led), _comp_decl__microphone(_comp_decl__microphone), _comp_decl__port1(_comp_decl__port1), _comp_decl__port2(_comp_decl__port2), _comp_decl__port3(_comp_decl__port3), _comp_decl__port4(_comp_decl__port4), _comp_decl__port5(_comp_decl__port5), _comp_decl__port6(_comp_decl__port6), _conn_decl__mcu2ports(_conn_decl__mcu2ports), _conn_decl__ports2mcu(_conn_decl__ports2mcu), _conn_decl__microphone2mcu(_conn_decl__microphone2mcu), _conn_decl__mcu2led_r(_conn_decl__mcu2led_r), _conn_decl__mcu2led_g(_conn_decl__mcu2led_g), _conn_decl__mcu2led_b(_conn_decl__mcu2led_b), _eport_decl__r(_eport_decl__r), _eport_decl__g(_eport_decl__g), _eport_decl__b(_eport_decl__b), _eport_decl__sound_measured(_eport_decl__sound_measured), _eport_decl__rx1(_eport_decl__rx1), _eport_decl__rx2(_eport_decl__rx2), _eport_decl__rx3(_eport_decl__rx3), _eport_decl__rx4(_eport_decl__rx4), _eport_decl__rx5(_eport_decl__rx5), _eport_decl__rx6(_eport_decl__rx6), _eport_decl__tx1(_eport_decl__tx1), _eport_decl__tx2(_eport_decl__tx2), _eport_decl__tx3(_eport_decl__tx3), _eport_decl__tx4(_eport_decl__tx4), _eport_decl__tx5(_eport_decl__tx5), _eport_decl__tx6(_eport_decl__tx6), _comp_param__x(_comp_param__x), _comp_param__y(_comp_param__y), _comp_param__z(_comp_param__z), _comp_param__starts(_comp_param__starts) {
    this->addComponent(_comp_decl__mcu);
    this->addComponent(_comp_decl__led);
    this->addComponent(_comp_decl__microphone);
    this->addComponent(_comp_decl__port1);
    this->addComponent(_comp_decl__port2);
    this->addComponent(_comp_decl__port3);
    this->addComponent(_comp_decl__port4);
    this->addComponent(_comp_decl__port5);
    this->addComponent(_comp_decl__port6);
    this->addConnector(_conn_decl__mcu2ports);
    this->addConnector(_conn_decl__ports2mcu);
    this->addConnector(_conn_decl__microphone2mcu);
    this->addConnector(_conn_decl__mcu2led_r);
    this->addConnector(_conn_decl__mcu2led_g);
    this->addConnector(_conn_decl__mcu2led_b);
    this->addPort(_eport_decl__r);
    this->addPort(_eport_decl__g);
    this->addPort(_eport_decl__b);
    this->addPort(_eport_decl__sound_measured);
    this->addPort(_eport_decl__rx1);
    this->addPort(_eport_decl__rx2);
    this->addPort(_eport_decl__rx3);
    this->addPort(_eport_decl__rx4);
    this->addPort(_eport_decl__rx5);
    this->addPort(_eport_decl__rx6);
    this->addPort(_eport_decl__tx1);
    this->addPort(_eport_decl__tx2);
    this->addPort(_eport_decl__tx3);
    this->addPort(_eport_decl__tx4);
    this->addPort(_eport_decl__tx5);
    this->addPort(_eport_decl__tx6);
}

CT__blinky__BlinkyBlock::~CT__blinky__BlinkyBlock() {
}
