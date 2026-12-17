#ifndef MULTIPLE__XBLINKIES_CT____MULTIPLE__XBLINKIES____SINGLEBLINKY_HPP_
#define MULTIPLE__XBLINKIES_CT____MULTIPLE__XBLINKIES____SINGLEBLINKY_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/multiple_blinkies.bip:13:4
// include package "master" header
#include <multiple_xblinkies.hpp>

#include <Compound.hpp>


// for component types
#include <blinky/CT__blinky__BlinkyBlock.hpp>

// for connector types
#include <multiple_xblinkies/ConnT__multiple_xblinkies__intstopper_xt.hpp>


class CT__multiple_xblinkies__singleBlinky : public Compound {
public:
    CT__multiple_xblinkies__singleBlinky (const string &name, CT__blinky__BlinkyBlock &_comp_decl__bb1
                                  , ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx1, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx1, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx2, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx2, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_r, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_g, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_b, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_mic
                                  
                                  
                                  
                                  
    
    );
    virtual ~CT__multiple_xblinkies__singleBlinky();


private:

    // SubComponent decls
    CT__blinky__BlinkyBlock &_comp_decl__bb1;

    // connector decls
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx1;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx1;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx2;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx2;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx3;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx3;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx4;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx4;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx5;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx5;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx6;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx6;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_r;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_g;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_b;
    ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_mic;
};



#endif // MULTIPLE__XBLINKIES_CT____MULTIPLE__XBLINKIES____SINGLEBLINKY_HPP_
