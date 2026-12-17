// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/multiple_blinkies.bip:13:4

#include <multiple_xblinkies/CT__multiple_xblinkies__singleBlinky.hpp>

CT__multiple_xblinkies__singleBlinky::CT__multiple_xblinkies__singleBlinky (const string &name, CT__blinky__BlinkyBlock &_comp_decl__bb1
                              , ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx1, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx1, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx2, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx2, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_r, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_g, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_b, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_mic
                              
                              
                              
                              

) : ComponentItf(name, COMPOUND), Compound(name), _comp_decl__bb1(_comp_decl__bb1), _conn_decl__stop_bb1_rx1(_conn_decl__stop_bb1_rx1), _conn_decl__stop_bb1_tx1(_conn_decl__stop_bb1_tx1), _conn_decl__stop_bb1_rx2(_conn_decl__stop_bb1_rx2), _conn_decl__stop_bb1_tx2(_conn_decl__stop_bb1_tx2), _conn_decl__stop_bb1_rx3(_conn_decl__stop_bb1_rx3), _conn_decl__stop_bb1_tx3(_conn_decl__stop_bb1_tx3), _conn_decl__stop_bb1_rx4(_conn_decl__stop_bb1_rx4), _conn_decl__stop_bb1_tx4(_conn_decl__stop_bb1_tx4), _conn_decl__stop_bb1_rx5(_conn_decl__stop_bb1_rx5), _conn_decl__stop_bb1_tx5(_conn_decl__stop_bb1_tx5), _conn_decl__stop_bb1_rx6(_conn_decl__stop_bb1_rx6), _conn_decl__stop_bb1_tx6(_conn_decl__stop_bb1_tx6), _conn_decl__stop_bb1_led_r(_conn_decl__stop_bb1_led_r), _conn_decl__stop_bb1_led_g(_conn_decl__stop_bb1_led_g), _conn_decl__stop_bb1_led_b(_conn_decl__stop_bb1_led_b), _conn_decl__stop_bb1_mic(_conn_decl__stop_bb1_mic) {
    this->addComponent(_comp_decl__bb1);
    this->addConnector(_conn_decl__stop_bb1_rx1);
    this->addConnector(_conn_decl__stop_bb1_tx1);
    this->addConnector(_conn_decl__stop_bb1_rx2);
    this->addConnector(_conn_decl__stop_bb1_tx2);
    this->addConnector(_conn_decl__stop_bb1_rx3);
    this->addConnector(_conn_decl__stop_bb1_tx3);
    this->addConnector(_conn_decl__stop_bb1_rx4);
    this->addConnector(_conn_decl__stop_bb1_tx4);
    this->addConnector(_conn_decl__stop_bb1_rx5);
    this->addConnector(_conn_decl__stop_bb1_tx5);
    this->addConnector(_conn_decl__stop_bb1_rx6);
    this->addConnector(_conn_decl__stop_bb1_tx6);
    this->addConnector(_conn_decl__stop_bb1_led_r);
    this->addConnector(_conn_decl__stop_bb1_led_g);
    this->addConnector(_conn_decl__stop_bb1_led_b);
    this->addConnector(_conn_decl__stop_bb1_mic);
}

CT__multiple_xblinkies__singleBlinky::~CT__multiple_xblinkies__singleBlinky() {
}
