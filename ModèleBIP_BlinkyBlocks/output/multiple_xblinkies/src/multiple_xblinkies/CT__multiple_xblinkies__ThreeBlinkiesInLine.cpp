// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/multiple_blinkies.bip:36:4

#include <multiple_xblinkies/CT__multiple_xblinkies__ThreeBlinkiesInLine.hpp>

CT__multiple_xblinkies__ThreeBlinkiesInLine::CT__multiple_xblinkies__ThreeBlinkiesInLine (const string &name, CT__blinky__BlinkyBlock &_comp_decl__bb1, CT__blinky__BlinkyBlock &_comp_decl__bb2, CT__blinky__BlinkyBlock &_comp_decl__bb3
                              , ConnT__blinky__flow1int_xt &_conn_decl__bb1_bb2, ConnT__blinky__flow1int_xt &_conn_decl__bb2_bb1, ConnT__blinky__flow1int_xt &_conn_decl__bb2_bb3, ConnT__blinky__flow1int_xt &_conn_decl__bb3_bb2, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx1, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx1, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_rx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_tx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_rx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_tx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx2, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx2, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx3, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx4, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx5, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_rx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_tx6, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_r, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_g, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_led_b, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_led_r, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_led_g, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_led_b, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_led_r, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_led_g, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_led_b, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb1_mic, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb2_mic, ConnT__multiple_xblinkies__intstopper_xt &_conn_decl__stop_bb3_mic
                              
                              
                              
                              

) : ComponentItf(name, COMPOUND), Compound(name), _comp_decl__bb1(_comp_decl__bb1), _comp_decl__bb2(_comp_decl__bb2), _comp_decl__bb3(_comp_decl__bb3), _conn_decl__bb1_bb2(_conn_decl__bb1_bb2), _conn_decl__bb2_bb1(_conn_decl__bb2_bb1), _conn_decl__bb2_bb3(_conn_decl__bb2_bb3), _conn_decl__bb3_bb2(_conn_decl__bb3_bb2), _conn_decl__stop_bb1_rx1(_conn_decl__stop_bb1_rx1), _conn_decl__stop_bb1_tx1(_conn_decl__stop_bb1_tx1), _conn_decl__stop_bb1_rx3(_conn_decl__stop_bb1_rx3), _conn_decl__stop_bb1_tx3(_conn_decl__stop_bb1_tx3), _conn_decl__stop_bb1_rx4(_conn_decl__stop_bb1_rx4), _conn_decl__stop_bb1_tx4(_conn_decl__stop_bb1_tx4), _conn_decl__stop_bb1_rx5(_conn_decl__stop_bb1_rx5), _conn_decl__stop_bb1_tx5(_conn_decl__stop_bb1_tx5), _conn_decl__stop_bb1_rx6(_conn_decl__stop_bb1_rx6), _conn_decl__stop_bb1_tx6(_conn_decl__stop_bb1_tx6), _conn_decl__stop_bb2_rx3(_conn_decl__stop_bb2_rx3), _conn_decl__stop_bb2_tx3(_conn_decl__stop_bb2_tx3), _conn_decl__stop_bb2_rx4(_conn_decl__stop_bb2_rx4), _conn_decl__stop_bb2_tx4(_conn_decl__stop_bb2_tx4), _conn_decl__stop_bb2_rx5(_conn_decl__stop_bb2_rx5), _conn_decl__stop_bb2_tx5(_conn_decl__stop_bb2_tx5), _conn_decl__stop_bb2_rx6(_conn_decl__stop_bb2_rx6), _conn_decl__stop_bb2_tx6(_conn_decl__stop_bb2_tx6), _conn_decl__stop_bb3_rx2(_conn_decl__stop_bb3_rx2), _conn_decl__stop_bb3_tx2(_conn_decl__stop_bb3_tx2), _conn_decl__stop_bb3_rx3(_conn_decl__stop_bb3_rx3), _conn_decl__stop_bb3_tx3(_conn_decl__stop_bb3_tx3), _conn_decl__stop_bb3_rx4(_conn_decl__stop_bb3_rx4), _conn_decl__stop_bb3_tx4(_conn_decl__stop_bb3_tx4), _conn_decl__stop_bb3_rx5(_conn_decl__stop_bb3_rx5), _conn_decl__stop_bb3_tx5(_conn_decl__stop_bb3_tx5), _conn_decl__stop_bb3_rx6(_conn_decl__stop_bb3_rx6), _conn_decl__stop_bb3_tx6(_conn_decl__stop_bb3_tx6), _conn_decl__stop_bb1_led_r(_conn_decl__stop_bb1_led_r), _conn_decl__stop_bb1_led_g(_conn_decl__stop_bb1_led_g), _conn_decl__stop_bb1_led_b(_conn_decl__stop_bb1_led_b), _conn_decl__stop_bb2_led_r(_conn_decl__stop_bb2_led_r), _conn_decl__stop_bb2_led_g(_conn_decl__stop_bb2_led_g), _conn_decl__stop_bb2_led_b(_conn_decl__stop_bb2_led_b), _conn_decl__stop_bb3_led_r(_conn_decl__stop_bb3_led_r), _conn_decl__stop_bb3_led_g(_conn_decl__stop_bb3_led_g), _conn_decl__stop_bb3_led_b(_conn_decl__stop_bb3_led_b), _conn_decl__stop_bb1_mic(_conn_decl__stop_bb1_mic), _conn_decl__stop_bb2_mic(_conn_decl__stop_bb2_mic), _conn_decl__stop_bb3_mic(_conn_decl__stop_bb3_mic) {
    this->addComponent(_comp_decl__bb1);
    this->addComponent(_comp_decl__bb2);
    this->addComponent(_comp_decl__bb3);
    this->addConnector(_conn_decl__bb1_bb2);
    this->addConnector(_conn_decl__bb2_bb1);
    this->addConnector(_conn_decl__bb2_bb3);
    this->addConnector(_conn_decl__bb3_bb2);
    this->addConnector(_conn_decl__stop_bb1_rx1);
    this->addConnector(_conn_decl__stop_bb1_tx1);
    this->addConnector(_conn_decl__stop_bb1_rx3);
    this->addConnector(_conn_decl__stop_bb1_tx3);
    this->addConnector(_conn_decl__stop_bb1_rx4);
    this->addConnector(_conn_decl__stop_bb1_tx4);
    this->addConnector(_conn_decl__stop_bb1_rx5);
    this->addConnector(_conn_decl__stop_bb1_tx5);
    this->addConnector(_conn_decl__stop_bb1_rx6);
    this->addConnector(_conn_decl__stop_bb1_tx6);
    this->addConnector(_conn_decl__stop_bb2_rx3);
    this->addConnector(_conn_decl__stop_bb2_tx3);
    this->addConnector(_conn_decl__stop_bb2_rx4);
    this->addConnector(_conn_decl__stop_bb2_tx4);
    this->addConnector(_conn_decl__stop_bb2_rx5);
    this->addConnector(_conn_decl__stop_bb2_tx5);
    this->addConnector(_conn_decl__stop_bb2_rx6);
    this->addConnector(_conn_decl__stop_bb2_tx6);
    this->addConnector(_conn_decl__stop_bb3_rx2);
    this->addConnector(_conn_decl__stop_bb3_tx2);
    this->addConnector(_conn_decl__stop_bb3_rx3);
    this->addConnector(_conn_decl__stop_bb3_tx3);
    this->addConnector(_conn_decl__stop_bb3_rx4);
    this->addConnector(_conn_decl__stop_bb3_tx4);
    this->addConnector(_conn_decl__stop_bb3_rx5);
    this->addConnector(_conn_decl__stop_bb3_tx5);
    this->addConnector(_conn_decl__stop_bb3_rx6);
    this->addConnector(_conn_decl__stop_bb3_tx6);
    this->addConnector(_conn_decl__stop_bb1_led_r);
    this->addConnector(_conn_decl__stop_bb1_led_g);
    this->addConnector(_conn_decl__stop_bb1_led_b);
    this->addConnector(_conn_decl__stop_bb2_led_r);
    this->addConnector(_conn_decl__stop_bb2_led_g);
    this->addConnector(_conn_decl__stop_bb2_led_b);
    this->addConnector(_conn_decl__stop_bb3_led_r);
    this->addConnector(_conn_decl__stop_bb3_led_g);
    this->addConnector(_conn_decl__stop_bb3_led_b);
    this->addConnector(_conn_decl__stop_bb1_mic);
    this->addConnector(_conn_decl__stop_bb2_mic);
    this->addConnector(_conn_decl__stop_bb3_mic);
}

CT__multiple_xblinkies__ThreeBlinkiesInLine::~CT__multiple_xblinkies__ThreeBlinkiesInLine() {
}
