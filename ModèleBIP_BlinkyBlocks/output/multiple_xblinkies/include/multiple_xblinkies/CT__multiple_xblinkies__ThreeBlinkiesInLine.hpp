#ifndef MULTIPLE__XBLINKIES_CT____MULTIPLE__XBLINKIES____THREEBLINKIESINLINE_HPP_
#define MULTIPLE__XBLINKIES_CT____MULTIPLE__XBLINKIES____THREEBLINKIESINLINE_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/multiple_blinkies.bip:36:4
// include package "master" header
#include <multiple_xblinkies.hpp>

#include <Compound.hpp>


// for component types
#include <blinky/CT__blinky__BlinkyBlock.hpp>

// for connector types
#include <blinky/ConnT__blinky__flow1int_xt.hpp>
#include <multiple_xblinkies/ConnT__multiple_xblinkies__intstopper_xt.hpp>


class CT__multiple_xblinkies__ThreeBlinkiesInLine : public Compound {
public:
    CT__multiple_xblinkies__ThreeBlinkiesInLine (const string &name, CT__blinky__BlinkyBlock &_comp_decl__bb1, CT__blinky__BlinkyBlock &_comp_decl__bb2, CT__blinky__BlinkyBlock &_comp_decl__bb3
                                  , ConnT__blinky__flow1int_xt &_conn_decl__bb1_bb2, ConnT__blinky__flow1int_xt &_conn_decl__bb2_bb1, ConnT__blinky__flow1int_xt &_conn_decl__bb2_bb3, ConnT__blinky__flow1int_xt &_conn_decl__bb3_bb2, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx1, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx1, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx2, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx2, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_r, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_g, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_b, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_led_r, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_led_g, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_led_b, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_led_r, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_led_g, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_led_b, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_mic, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_mic, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_mic
                                  
                                  
                                  
                                  
    
    );
    virtual ~CT__multiple_xblinkies__ThreeBlinkiesInLine();


private:

    // SubComponent decls
    CT__blinky__BlinkyBlock &_comp_decl__bb1;
    CT__blinky__BlinkyBlock &_comp_decl__bb2;
    CT__blinky__BlinkyBlock &_comp_decl__bb3;

    // connector decls
    ConnT__blinky__flow1int_xt &_conn_decl__bb1_bb2;
    ConnT__blinky__flow1int_xt &_conn_decl__bb2_bb1;
    ConnT__blinky__flow1int_xt &_conn_decl__bb2_bb3;
    ConnT__blinky__flow1int_xt &_conn_decl__bb3_bb2;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx1;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx1;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx3;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx3;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx4;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx4;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx5;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx5;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx6;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx6;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx3;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx3;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx4;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx4;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx5;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx5;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx6;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx6;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx2;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx2;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx3;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx3;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx4;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx4;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx5;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx5;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx6;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx6;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_r;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_g;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_b;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_led_r;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_led_g;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_led_b;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_led_r;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_led_g;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_led_b;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_mic;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_mic;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_mic;
};



#endif // MULTIPLE__XBLINKIES_CT____MULTIPLE__XBLINKIES____THREEBLINKIESINLINE_HPP_
