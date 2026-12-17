#ifndef BLINKY_CT____BLINKY____BLINKYBLOCK_HPP_
#define BLINKY_CT____BLINKY____BLINKYBLOCK_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:287:4
// include package "master" header
#include <blinky.hpp>

#include <Compound.hpp>

// User include given in @cpp annotation
#include <printing.hpp>
#include <blinky_processes.hpp>

// for component types
#include <blinky/AT__blinky__mcu_xt.hpp>
#include <blinky/CT__blinky__serialport_xt.hpp>
#include <blinky/AT__blinky__led_xt.hpp>
#include <blinky/AT__blinky__microphone_xt.hpp>

// for connector types
#include <blinky/ConnT__blinky__flow1x6to6x1int_xt.hpp>
#include <blinky/ConnT__blinky__flow1int_xt.hpp>
#include <blinky/ConnT__blinky__flow6x1to1x6int_xt.hpp>

// for exported ports
#include <blinky/CpndEPort__blinky__port1int_xt.hpp>


class CT__blinky__BlinkyBlock : public Compound {
public:
    CT__blinky__BlinkyBlock (const string &name, AT__blinky__mcu_xt &_comp_decl__mcu, AT__blinky__led_xt &_comp_decl__led, AT__blinky__microphone_xt &_comp_decl__microphone
    ,
    CT__blinky__serialport_xt &_comp_decl__port1, CT__blinky__serialport_xt &_comp_decl__port2, CT__blinky__serialport_xt &_comp_decl__port3, CT__blinky__serialport_xt &_comp_decl__port4, CT__blinky__serialport_xt &_comp_decl__port5, CT__blinky__serialport_xt &_comp_decl__port6
                                  , ConnT__blinky__flow1x6to6x1int_xt &_conn_decl__mcu2ports, ConnT__blinky__flow6x1to1x6int_xt &_conn_decl__ports2mcu, ConnT__blinky__flow1int_xt &_conn_decl__microphone2mcu, ConnT__blinky__flow1int_xt &_conn_decl__mcu2led_r, ConnT__blinky__flow1int_xt &_conn_decl__mcu2led_g, ConnT__blinky__flow1int_xt &_conn_decl__mcu2led_b
                                  
                                  , CpndEPort__blinky__port1int_xt &_eport_decl__r, CpndEPort__blinky__port1int_xt &_eport_decl__g, CpndEPort__blinky__port1int_xt &_eport_decl__b, CpndEPort__blinky__port1int_xt &_eport_decl__sound_measured, CpndEPort__blinky__port1int_xt &_eport_decl__rx1, CpndEPort__blinky__port1int_xt &_eport_decl__rx2, CpndEPort__blinky__port1int_xt &_eport_decl__rx3, CpndEPort__blinky__port1int_xt &_eport_decl__rx4, CpndEPort__blinky__port1int_xt &_eport_decl__rx5, CpndEPort__blinky__port1int_xt &_eport_decl__rx6, CpndEPort__blinky__port1int_xt &_eport_decl__tx1, CpndEPort__blinky__port1int_xt &_eport_decl__tx2, CpndEPort__blinky__port1int_xt &_eport_decl__tx3, CpndEPort__blinky__port1int_xt &_eport_decl__tx4, CpndEPort__blinky__port1int_xt &_eport_decl__tx5, CpndEPort__blinky__port1int_xt &_eport_decl__tx6
                                  
                                  , int _comp_param__x, int _comp_param__y, int _comp_param__z, bool _comp_param__starts
    
    );
    virtual ~CT__blinky__BlinkyBlock();


private:

    // SubComponent decls
    AT__blinky__mcu_xt &_comp_decl__mcu;
    AT__blinky__led_xt &_comp_decl__led;
    AT__blinky__microphone_xt &_comp_decl__microphone;
    CT__blinky__serialport_xt &_comp_decl__port1;
    CT__blinky__serialport_xt &_comp_decl__port2;
    CT__blinky__serialport_xt &_comp_decl__port3;
    CT__blinky__serialport_xt &_comp_decl__port4;
    CT__blinky__serialport_xt &_comp_decl__port5;
    CT__blinky__serialport_xt &_comp_decl__port6;

    // connector decls
    ConnT__blinky__flow1x6to6x1int_xt &_conn_decl__mcu2ports;
    ConnT__blinky__flow6x1to1x6int_xt &_conn_decl__ports2mcu;
    ConnT__blinky__flow1int_xt &_conn_decl__microphone2mcu;
    ConnT__blinky__flow1int_xt &_conn_decl__mcu2led_r;
    ConnT__blinky__flow1int_xt &_conn_decl__mcu2led_g;
    ConnT__blinky__flow1int_xt &_conn_decl__mcu2led_b;

    // export port decl
    CpndEPort__blinky__port1int_xt &_eport_decl__r;
    CpndEPort__blinky__port1int_xt &_eport_decl__g;
    CpndEPort__blinky__port1int_xt &_eport_decl__b;
    CpndEPort__blinky__port1int_xt &_eport_decl__sound_measured;
    CpndEPort__blinky__port1int_xt &_eport_decl__rx1;
    CpndEPort__blinky__port1int_xt &_eport_decl__rx2;
    CpndEPort__blinky__port1int_xt &_eport_decl__rx3;
    CpndEPort__blinky__port1int_xt &_eport_decl__rx4;
    CpndEPort__blinky__port1int_xt &_eport_decl__rx5;
    CpndEPort__blinky__port1int_xt &_eport_decl__rx6;
    CpndEPort__blinky__port1int_xt &_eport_decl__tx1;
    CpndEPort__blinky__port1int_xt &_eport_decl__tx2;
    CpndEPort__blinky__port1int_xt &_eport_decl__tx3;
    CpndEPort__blinky__port1int_xt &_eport_decl__tx4;
    CpndEPort__blinky__port1int_xt &_eport_decl__tx5;
    CpndEPort__blinky__port1int_xt &_eport_decl__tx6;

    // component data parameters, read-only
    const int _comp_param__x;
    const int _comp_param__y;
    const int _comp_param__z;
    const bool _comp_param__starts;
};



#endif // BLINKY_CT____BLINKY____BLINKYBLOCK_HPP_
