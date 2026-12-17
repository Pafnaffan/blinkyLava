// here we should have includes for all used types
// from all packages.
#include "DeployTypes.hpp"

Component* deploy(int argc, char **argv);
bool isSerializeEnabled();
void serialize(char **buf, size_t *len);
void deserialize(const char *buf, size_t len);

namespace staticallocated{

    // data param for Comp__ROOT./
    

    // data param for Comp__ROOT__bb1./
    int data__ROOT__bb1__x = int(0);
    int data__ROOT__bb1__y = int(0);
    int data__ROOT__bb1__z = int(0);
    bool data__ROOT__bb1__starts = bool(true);
    

    AtomIPort__blinky__internal_xport_xt iport__ROOT__bb1__mcu__p("p");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__mcu__led_xr("led_r");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__mcu__led_xg("led_g");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__mcu__led_xb("led_b");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__mcu__microphone("microphone");

    AtomIPort__blinky__blinkyport_xrcv_xt iport__ROOT__bb1__mcu__big_xrx("big_rx");

    AtomIPort__blinky__blinkyport_xsnd_xt iport__ROOT__bb1__mcu__big_xtx("big_tx");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__mcu__led_xr("led_r", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__mcu__led_xg("led_g", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__mcu__led_xb("led_b", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__mcu__microphone("microphone", false);

    AtomEPort__blinky__blinkyport_xrcv_xt port__ROOT__bb1__mcu__big_xrx("big_rx", false);

    AtomEPort__blinky__blinkyport_xsnd_xt port__ROOT__bb1__mcu__big_xtx("big_tx", false);

    // static init for Atom: Comp__ROOT__bb1__mcu
    int data__ROOT__bb1__mcu__x = data__ROOT__bb1__x;
    int data__ROOT__bb1__mcu__y = data__ROOT__bb1__y;
    int data__ROOT__bb1__mcu__z = data__ROOT__bb1__z;
    bool data__ROOT__bb1__mcu__starts = data__ROOT__bb1__starts;
    

    AT__blinky__mcu_xt Comp__ROOT__bb1__mcu(
     "mcu"
     , iport__ROOT__bb1__mcu__p, iport__ROOT__bb1__mcu__led_xr, iport__ROOT__bb1__mcu__led_xg, iport__ROOT__bb1__mcu__led_xb, iport__ROOT__bb1__mcu__microphone, iport__ROOT__bb1__mcu__big_xrx, iport__ROOT__bb1__mcu__big_xtx
     
     , port__ROOT__bb1__mcu__led_xr, port__ROOT__bb1__mcu__led_xg, port__ROOT__bb1__mcu__led_xb, port__ROOT__bb1__mcu__microphone, port__ROOT__bb1__mcu__big_xrx, port__ROOT__bb1__mcu__big_xtx
     
     , data__ROOT__bb1__mcu__x, data__ROOT__bb1__mcu__y, data__ROOT__bb1__mcu__z, data__ROOT__bb1__mcu__starts
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__led__receive_xr("receive_r");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__led__receive_xg("receive_g");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__led__receive_xb("receive_b");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__led__light_xr("light_r");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__led__light_xg("light_g");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__led__light_xb("light_b");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__led__receive_xr("receive_r", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__led__receive_xg("receive_g", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__led__receive_xb("receive_b", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__led__light_xr("light_r", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__led__light_xg("light_g", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__led__light_xb("light_b", false);

    // static init for Atom: Comp__ROOT__bb1__led
    

    AT__blinky__led_xt Comp__ROOT__bb1__led(
     "led"
     , iport__ROOT__bb1__led__receive_xr, iport__ROOT__bb1__led__receive_xg, iport__ROOT__bb1__led__receive_xb, iport__ROOT__bb1__led__light_xr, iport__ROOT__bb1__led__light_xg, iport__ROOT__bb1__led__light_xb
     
     , port__ROOT__bb1__led__receive_xr, port__ROOT__bb1__led__receive_xg, port__ROOT__bb1__led__receive_xb, port__ROOT__bb1__led__light_xr, port__ROOT__bb1__led__light_xg, port__ROOT__bb1__led__light_xb
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__microphone__external_xsound("external_sound");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__microphone__transmission("transmission");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__microphone__external_xsound("external_sound", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__microphone__transmission("transmission", false);

    // static init for Atom: Comp__ROOT__bb1__microphone
    

    AT__blinky__microphone_xt Comp__ROOT__bb1__microphone(
     "microphone"
     , iport__ROOT__bb1__microphone__external_xsound, iport__ROOT__bb1__microphone__transmission
     
     , port__ROOT__bb1__microphone__external_xsound, port__ROOT__bb1__microphone__transmission
     
     
    );


    // data param for Comp__ROOT__bb1__port1./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port1__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port1__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port1__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port1__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port1__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb1__port1__rx(
     "rx"
     , iport__ROOT__bb1__port1__rx__to_xdevice, iport__ROOT__bb1__port1__rx__from_xext
     
     , port__ROOT__bb1__port1__rx__to_xdevice, port__ROOT__bb1__port1__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port1__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port1__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port1__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port1__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port1__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb1__port1__tx(
     "tx"
     , iport__ROOT__bb1__port1__tx__from_xdevice, iport__ROOT__bb1__port1__tx__to_xext
     
     , port__ROOT__bb1__port1__tx__from_xdevice, port__ROOT__bb1__port1__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb1__port1__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port1__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port1__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port1__tx("tx");

    // static init for Compound: Comp__ROOT__bb1__port1

    CT__blinky__serialport_xt Comp__ROOT__bb1__port1(
      "port1"
     , Comp__ROOT__bb1__port1__rx, Comp__ROOT__bb1__port1__tx
     
     
     
     , port__ROOT__bb1__port1__rx, port__ROOT__bb1__port1__device_xinput, port__ROOT__bb1__port1__device_xoutput, port__ROOT__bb1__port1__tx
     
     
    );


    // data param for Comp__ROOT__bb1__port2./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port2__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port2__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port2__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port2__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port2__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb1__port2__rx(
     "rx"
     , iport__ROOT__bb1__port2__rx__to_xdevice, iport__ROOT__bb1__port2__rx__from_xext
     
     , port__ROOT__bb1__port2__rx__to_xdevice, port__ROOT__bb1__port2__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port2__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port2__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port2__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port2__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port2__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb1__port2__tx(
     "tx"
     , iport__ROOT__bb1__port2__tx__from_xdevice, iport__ROOT__bb1__port2__tx__to_xext
     
     , port__ROOT__bb1__port2__tx__from_xdevice, port__ROOT__bb1__port2__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb1__port2__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port2__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port2__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port2__tx("tx");

    // static init for Compound: Comp__ROOT__bb1__port2

    CT__blinky__serialport_xt Comp__ROOT__bb1__port2(
      "port2"
     , Comp__ROOT__bb1__port2__rx, Comp__ROOT__bb1__port2__tx
     
     
     
     , port__ROOT__bb1__port2__rx, port__ROOT__bb1__port2__device_xinput, port__ROOT__bb1__port2__device_xoutput, port__ROOT__bb1__port2__tx
     
     
    );


    // data param for Comp__ROOT__bb1__port3./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port3__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port3__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port3__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port3__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port3__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb1__port3__rx(
     "rx"
     , iport__ROOT__bb1__port3__rx__to_xdevice, iport__ROOT__bb1__port3__rx__from_xext
     
     , port__ROOT__bb1__port3__rx__to_xdevice, port__ROOT__bb1__port3__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port3__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port3__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port3__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port3__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port3__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb1__port3__tx(
     "tx"
     , iport__ROOT__bb1__port3__tx__from_xdevice, iport__ROOT__bb1__port3__tx__to_xext
     
     , port__ROOT__bb1__port3__tx__from_xdevice, port__ROOT__bb1__port3__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb1__port3__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port3__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port3__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port3__tx("tx");

    // static init for Compound: Comp__ROOT__bb1__port3

    CT__blinky__serialport_xt Comp__ROOT__bb1__port3(
      "port3"
     , Comp__ROOT__bb1__port3__rx, Comp__ROOT__bb1__port3__tx
     
     
     
     , port__ROOT__bb1__port3__rx, port__ROOT__bb1__port3__device_xinput, port__ROOT__bb1__port3__device_xoutput, port__ROOT__bb1__port3__tx
     
     
    );


    // data param for Comp__ROOT__bb1__port4./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port4__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port4__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port4__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port4__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port4__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb1__port4__rx(
     "rx"
     , iport__ROOT__bb1__port4__rx__to_xdevice, iport__ROOT__bb1__port4__rx__from_xext
     
     , port__ROOT__bb1__port4__rx__to_xdevice, port__ROOT__bb1__port4__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port4__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port4__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port4__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port4__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port4__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb1__port4__tx(
     "tx"
     , iport__ROOT__bb1__port4__tx__from_xdevice, iport__ROOT__bb1__port4__tx__to_xext
     
     , port__ROOT__bb1__port4__tx__from_xdevice, port__ROOT__bb1__port4__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb1__port4__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port4__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port4__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port4__tx("tx");

    // static init for Compound: Comp__ROOT__bb1__port4

    CT__blinky__serialport_xt Comp__ROOT__bb1__port4(
      "port4"
     , Comp__ROOT__bb1__port4__rx, Comp__ROOT__bb1__port4__tx
     
     
     
     , port__ROOT__bb1__port4__rx, port__ROOT__bb1__port4__device_xinput, port__ROOT__bb1__port4__device_xoutput, port__ROOT__bb1__port4__tx
     
     
    );


    // data param for Comp__ROOT__bb1__port5./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port5__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port5__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port5__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port5__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port5__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb1__port5__rx(
     "rx"
     , iport__ROOT__bb1__port5__rx__to_xdevice, iport__ROOT__bb1__port5__rx__from_xext
     
     , port__ROOT__bb1__port5__rx__to_xdevice, port__ROOT__bb1__port5__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port5__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port5__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port5__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port5__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port5__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb1__port5__tx(
     "tx"
     , iport__ROOT__bb1__port5__tx__from_xdevice, iport__ROOT__bb1__port5__tx__to_xext
     
     , port__ROOT__bb1__port5__tx__from_xdevice, port__ROOT__bb1__port5__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb1__port5__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port5__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port5__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port5__tx("tx");

    // static init for Compound: Comp__ROOT__bb1__port5

    CT__blinky__serialport_xt Comp__ROOT__bb1__port5(
      "port5"
     , Comp__ROOT__bb1__port5__rx, Comp__ROOT__bb1__port5__tx
     
     
     
     , port__ROOT__bb1__port5__rx, port__ROOT__bb1__port5__device_xinput, port__ROOT__bb1__port5__device_xoutput, port__ROOT__bb1__port5__tx
     
     
    );


    // data param for Comp__ROOT__bb1__port6./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port6__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port6__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port6__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port6__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port6__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb1__port6__rx(
     "rx"
     , iport__ROOT__bb1__port6__rx__to_xdevice, iport__ROOT__bb1__port6__rx__from_xext
     
     , port__ROOT__bb1__port6__rx__to_xdevice, port__ROOT__bb1__port6__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port6__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb1__port6__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port6__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb1__port6__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb1__port6__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb1__port6__tx(
     "tx"
     , iport__ROOT__bb1__port6__tx__from_xdevice, iport__ROOT__bb1__port6__tx__to_xext
     
     , port__ROOT__bb1__port6__tx__from_xdevice, port__ROOT__bb1__port6__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb1__port6__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port6__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port6__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__port6__tx("tx");

    // static init for Compound: Comp__ROOT__bb1__port6

    CT__blinky__serialport_xt Comp__ROOT__bb1__port6(
      "port6"
     , Comp__ROOT__bb1__port6__rx, Comp__ROOT__bb1__port6__tx
     
     
     
     , port__ROOT__bb1__port6__rx, port__ROOT__bb1__port6__device_xinput, port__ROOT__bb1__port6__device_xoutput, port__ROOT__bb1__port6__tx
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb1__r("r");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__g("g");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__b("b");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__sound_xmeasured("sound_measured");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__rx1("rx1");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__rx2("rx2");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__rx3("rx3");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__rx4("rx4");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__rx5("rx5");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__rx6("rx6");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__tx1("tx1");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__tx2("tx2");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__tx3("tx3");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__tx4("tx4");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__tx5("tx5");

CpndEPort__blinky__port1int_xt port__ROOT__bb1__tx6("tx6");

    QPR__blinky__blinkyport_xsnd_xt ref__ROOT__bb1__mcu2ports__s(port__ROOT__bb1__mcu__big_xtx, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2ports__r1(port__ROOT__bb1__port1__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2ports__r2(port__ROOT__bb1__port2__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2ports__r3(port__ROOT__bb1__port3__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2ports__r4(port__ROOT__bb1__port4__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2ports__r5(port__ROOT__bb1__port5__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2ports__r6(port__ROOT__bb1__port6__device_xoutput, false);

    ConnT__blinky__flow1x6to6x1int_xt Conn__ROOT__bb1__mcu2ports(
        "mcu2ports",
        ref__ROOT__bb1__mcu2ports__s, ref__ROOT__bb1__mcu2ports__r1, ref__ROOT__bb1__mcu2ports__r2, ref__ROOT__bb1__mcu2ports__r3, ref__ROOT__bb1__mcu2ports__r4, ref__ROOT__bb1__mcu2ports__r5, ref__ROOT__bb1__mcu2ports__r6
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb1__ports2mcu__s1(port__ROOT__bb1__port1__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__ports2mcu__s2(port__ROOT__bb1__port2__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__ports2mcu__s3(port__ROOT__bb1__port3__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__ports2mcu__s4(port__ROOT__bb1__port4__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__ports2mcu__s5(port__ROOT__bb1__port5__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__ports2mcu__s6(port__ROOT__bb1__port6__device_xinput, false);

    QPR__blinky__blinkyport_xrcv_xt ref__ROOT__bb1__ports2mcu__r(port__ROOT__bb1__mcu__big_xrx, false);

    ConnT__blinky__flow6x1to1x6int_xt Conn__ROOT__bb1__ports2mcu(
        "ports2mcu",
        ref__ROOT__bb1__ports2mcu__s1, ref__ROOT__bb1__ports2mcu__s2, ref__ROOT__bb1__ports2mcu__s3, ref__ROOT__bb1__ports2mcu__s4, ref__ROOT__bb1__ports2mcu__s5, ref__ROOT__bb1__ports2mcu__s6, ref__ROOT__bb1__ports2mcu__r
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb1__microphone2mcu__src(port__ROOT__bb1__microphone__transmission, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__microphone2mcu__target(port__ROOT__bb1__mcu__microphone, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb1__microphone2mcu(
        "microphone2mcu",
        ref__ROOT__bb1__microphone2mcu__src, ref__ROOT__bb1__microphone2mcu__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2led_xr__src(port__ROOT__bb1__mcu__led_xr, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2led_xr__target(port__ROOT__bb1__led__receive_xr, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb1__mcu2led_xr(
        "mcu2led_r",
        ref__ROOT__bb1__mcu2led_xr__src, ref__ROOT__bb1__mcu2led_xr__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2led_xg__src(port__ROOT__bb1__mcu__led_xg, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2led_xg__target(port__ROOT__bb1__led__receive_xg, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb1__mcu2led_xg(
        "mcu2led_g",
        ref__ROOT__bb1__mcu2led_xg__src, ref__ROOT__bb1__mcu2led_xg__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2led_xb__src(port__ROOT__bb1__mcu__led_xb, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1__mcu2led_xb__target(port__ROOT__bb1__led__receive_xb, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb1__mcu2led_xb(
        "mcu2led_b",
        ref__ROOT__bb1__mcu2led_xb__src, ref__ROOT__bb1__mcu2led_xb__target
        
        );

    // static init for Compound: Comp__ROOT__bb1

    CT__blinky__BlinkyBlock Comp__ROOT__bb1(
      "bb1"
     , Comp__ROOT__bb1__mcu, Comp__ROOT__bb1__led, Comp__ROOT__bb1__microphone
     , Comp__ROOT__bb1__port1, Comp__ROOT__bb1__port2, Comp__ROOT__bb1__port3, Comp__ROOT__bb1__port4, Comp__ROOT__bb1__port5, Comp__ROOT__bb1__port6
     , Conn__ROOT__bb1__mcu2ports, Conn__ROOT__bb1__ports2mcu, Conn__ROOT__bb1__microphone2mcu, Conn__ROOT__bb1__mcu2led_xr, Conn__ROOT__bb1__mcu2led_xg, Conn__ROOT__bb1__mcu2led_xb
     
     , port__ROOT__bb1__r, port__ROOT__bb1__g, port__ROOT__bb1__b, port__ROOT__bb1__sound_xmeasured, port__ROOT__bb1__rx1, port__ROOT__bb1__rx2, port__ROOT__bb1__rx3, port__ROOT__bb1__rx4, port__ROOT__bb1__rx5, port__ROOT__bb1__rx6, port__ROOT__bb1__tx1, port__ROOT__bb1__tx2, port__ROOT__bb1__tx3, port__ROOT__bb1__tx4, port__ROOT__bb1__tx5, port__ROOT__bb1__tx6
     
     , data__ROOT__bb1__x, data__ROOT__bb1__y, data__ROOT__bb1__z, data__ROOT__bb1__starts
    );


    // data param for Comp__ROOT__bb2./
    int data__ROOT__bb2__x = int(1);
    int data__ROOT__bb2__y = int(0);
    int data__ROOT__bb2__z = int(0);
    bool data__ROOT__bb2__starts = bool(false);
    

    AtomIPort__blinky__internal_xport_xt iport__ROOT__bb2__mcu__p("p");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__mcu__led_xr("led_r");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__mcu__led_xg("led_g");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__mcu__led_xb("led_b");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__mcu__microphone("microphone");

    AtomIPort__blinky__blinkyport_xrcv_xt iport__ROOT__bb2__mcu__big_xrx("big_rx");

    AtomIPort__blinky__blinkyport_xsnd_xt iport__ROOT__bb2__mcu__big_xtx("big_tx");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__mcu__led_xr("led_r", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__mcu__led_xg("led_g", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__mcu__led_xb("led_b", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__mcu__microphone("microphone", false);

    AtomEPort__blinky__blinkyport_xrcv_xt port__ROOT__bb2__mcu__big_xrx("big_rx", false);

    AtomEPort__blinky__blinkyport_xsnd_xt port__ROOT__bb2__mcu__big_xtx("big_tx", false);

    // static init for Atom: Comp__ROOT__bb2__mcu
    int data__ROOT__bb2__mcu__x = data__ROOT__bb2__x;
    int data__ROOT__bb2__mcu__y = data__ROOT__bb2__y;
    int data__ROOT__bb2__mcu__z = data__ROOT__bb2__z;
    bool data__ROOT__bb2__mcu__starts = data__ROOT__bb2__starts;
    

    AT__blinky__mcu_xt Comp__ROOT__bb2__mcu(
     "mcu"
     , iport__ROOT__bb2__mcu__p, iport__ROOT__bb2__mcu__led_xr, iport__ROOT__bb2__mcu__led_xg, iport__ROOT__bb2__mcu__led_xb, iport__ROOT__bb2__mcu__microphone, iport__ROOT__bb2__mcu__big_xrx, iport__ROOT__bb2__mcu__big_xtx
     
     , port__ROOT__bb2__mcu__led_xr, port__ROOT__bb2__mcu__led_xg, port__ROOT__bb2__mcu__led_xb, port__ROOT__bb2__mcu__microphone, port__ROOT__bb2__mcu__big_xrx, port__ROOT__bb2__mcu__big_xtx
     
     , data__ROOT__bb2__mcu__x, data__ROOT__bb2__mcu__y, data__ROOT__bb2__mcu__z, data__ROOT__bb2__mcu__starts
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__led__receive_xr("receive_r");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__led__receive_xg("receive_g");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__led__receive_xb("receive_b");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__led__light_xr("light_r");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__led__light_xg("light_g");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__led__light_xb("light_b");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__led__receive_xr("receive_r", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__led__receive_xg("receive_g", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__led__receive_xb("receive_b", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__led__light_xr("light_r", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__led__light_xg("light_g", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__led__light_xb("light_b", false);

    // static init for Atom: Comp__ROOT__bb2__led
    

    AT__blinky__led_xt Comp__ROOT__bb2__led(
     "led"
     , iport__ROOT__bb2__led__receive_xr, iport__ROOT__bb2__led__receive_xg, iport__ROOT__bb2__led__receive_xb, iport__ROOT__bb2__led__light_xr, iport__ROOT__bb2__led__light_xg, iport__ROOT__bb2__led__light_xb
     
     , port__ROOT__bb2__led__receive_xr, port__ROOT__bb2__led__receive_xg, port__ROOT__bb2__led__receive_xb, port__ROOT__bb2__led__light_xr, port__ROOT__bb2__led__light_xg, port__ROOT__bb2__led__light_xb
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__microphone__external_xsound("external_sound");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__microphone__transmission("transmission");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__microphone__external_xsound("external_sound", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__microphone__transmission("transmission", false);

    // static init for Atom: Comp__ROOT__bb2__microphone
    

    AT__blinky__microphone_xt Comp__ROOT__bb2__microphone(
     "microphone"
     , iport__ROOT__bb2__microphone__external_xsound, iport__ROOT__bb2__microphone__transmission
     
     , port__ROOT__bb2__microphone__external_xsound, port__ROOT__bb2__microphone__transmission
     
     
    );


    // data param for Comp__ROOT__bb2__port1./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port1__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port1__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port1__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port1__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port1__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb2__port1__rx(
     "rx"
     , iport__ROOT__bb2__port1__rx__to_xdevice, iport__ROOT__bb2__port1__rx__from_xext
     
     , port__ROOT__bb2__port1__rx__to_xdevice, port__ROOT__bb2__port1__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port1__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port1__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port1__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port1__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port1__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb2__port1__tx(
     "tx"
     , iport__ROOT__bb2__port1__tx__from_xdevice, iport__ROOT__bb2__port1__tx__to_xext
     
     , port__ROOT__bb2__port1__tx__from_xdevice, port__ROOT__bb2__port1__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb2__port1__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port1__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port1__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port1__tx("tx");

    // static init for Compound: Comp__ROOT__bb2__port1

    CT__blinky__serialport_xt Comp__ROOT__bb2__port1(
      "port1"
     , Comp__ROOT__bb2__port1__rx, Comp__ROOT__bb2__port1__tx
     
     
     
     , port__ROOT__bb2__port1__rx, port__ROOT__bb2__port1__device_xinput, port__ROOT__bb2__port1__device_xoutput, port__ROOT__bb2__port1__tx
     
     
    );


    // data param for Comp__ROOT__bb2__port2./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port2__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port2__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port2__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port2__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port2__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb2__port2__rx(
     "rx"
     , iport__ROOT__bb2__port2__rx__to_xdevice, iport__ROOT__bb2__port2__rx__from_xext
     
     , port__ROOT__bb2__port2__rx__to_xdevice, port__ROOT__bb2__port2__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port2__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port2__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port2__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port2__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port2__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb2__port2__tx(
     "tx"
     , iport__ROOT__bb2__port2__tx__from_xdevice, iport__ROOT__bb2__port2__tx__to_xext
     
     , port__ROOT__bb2__port2__tx__from_xdevice, port__ROOT__bb2__port2__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb2__port2__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port2__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port2__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port2__tx("tx");

    // static init for Compound: Comp__ROOT__bb2__port2

    CT__blinky__serialport_xt Comp__ROOT__bb2__port2(
      "port2"
     , Comp__ROOT__bb2__port2__rx, Comp__ROOT__bb2__port2__tx
     
     
     
     , port__ROOT__bb2__port2__rx, port__ROOT__bb2__port2__device_xinput, port__ROOT__bb2__port2__device_xoutput, port__ROOT__bb2__port2__tx
     
     
    );


    // data param for Comp__ROOT__bb2__port3./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port3__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port3__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port3__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port3__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port3__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb2__port3__rx(
     "rx"
     , iport__ROOT__bb2__port3__rx__to_xdevice, iport__ROOT__bb2__port3__rx__from_xext
     
     , port__ROOT__bb2__port3__rx__to_xdevice, port__ROOT__bb2__port3__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port3__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port3__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port3__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port3__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port3__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb2__port3__tx(
     "tx"
     , iport__ROOT__bb2__port3__tx__from_xdevice, iport__ROOT__bb2__port3__tx__to_xext
     
     , port__ROOT__bb2__port3__tx__from_xdevice, port__ROOT__bb2__port3__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb2__port3__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port3__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port3__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port3__tx("tx");

    // static init for Compound: Comp__ROOT__bb2__port3

    CT__blinky__serialport_xt Comp__ROOT__bb2__port3(
      "port3"
     , Comp__ROOT__bb2__port3__rx, Comp__ROOT__bb2__port3__tx
     
     
     
     , port__ROOT__bb2__port3__rx, port__ROOT__bb2__port3__device_xinput, port__ROOT__bb2__port3__device_xoutput, port__ROOT__bb2__port3__tx
     
     
    );


    // data param for Comp__ROOT__bb2__port4./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port4__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port4__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port4__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port4__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port4__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb2__port4__rx(
     "rx"
     , iport__ROOT__bb2__port4__rx__to_xdevice, iport__ROOT__bb2__port4__rx__from_xext
     
     , port__ROOT__bb2__port4__rx__to_xdevice, port__ROOT__bb2__port4__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port4__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port4__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port4__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port4__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port4__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb2__port4__tx(
     "tx"
     , iport__ROOT__bb2__port4__tx__from_xdevice, iport__ROOT__bb2__port4__tx__to_xext
     
     , port__ROOT__bb2__port4__tx__from_xdevice, port__ROOT__bb2__port4__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb2__port4__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port4__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port4__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port4__tx("tx");

    // static init for Compound: Comp__ROOT__bb2__port4

    CT__blinky__serialport_xt Comp__ROOT__bb2__port4(
      "port4"
     , Comp__ROOT__bb2__port4__rx, Comp__ROOT__bb2__port4__tx
     
     
     
     , port__ROOT__bb2__port4__rx, port__ROOT__bb2__port4__device_xinput, port__ROOT__bb2__port4__device_xoutput, port__ROOT__bb2__port4__tx
     
     
    );


    // data param for Comp__ROOT__bb2__port5./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port5__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port5__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port5__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port5__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port5__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb2__port5__rx(
     "rx"
     , iport__ROOT__bb2__port5__rx__to_xdevice, iport__ROOT__bb2__port5__rx__from_xext
     
     , port__ROOT__bb2__port5__rx__to_xdevice, port__ROOT__bb2__port5__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port5__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port5__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port5__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port5__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port5__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb2__port5__tx(
     "tx"
     , iport__ROOT__bb2__port5__tx__from_xdevice, iport__ROOT__bb2__port5__tx__to_xext
     
     , port__ROOT__bb2__port5__tx__from_xdevice, port__ROOT__bb2__port5__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb2__port5__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port5__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port5__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port5__tx("tx");

    // static init for Compound: Comp__ROOT__bb2__port5

    CT__blinky__serialport_xt Comp__ROOT__bb2__port5(
      "port5"
     , Comp__ROOT__bb2__port5__rx, Comp__ROOT__bb2__port5__tx
     
     
     
     , port__ROOT__bb2__port5__rx, port__ROOT__bb2__port5__device_xinput, port__ROOT__bb2__port5__device_xoutput, port__ROOT__bb2__port5__tx
     
     
    );


    // data param for Comp__ROOT__bb2__port6./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port6__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port6__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port6__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port6__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port6__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb2__port6__rx(
     "rx"
     , iport__ROOT__bb2__port6__rx__to_xdevice, iport__ROOT__bb2__port6__rx__from_xext
     
     , port__ROOT__bb2__port6__rx__to_xdevice, port__ROOT__bb2__port6__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port6__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb2__port6__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port6__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb2__port6__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb2__port6__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb2__port6__tx(
     "tx"
     , iport__ROOT__bb2__port6__tx__from_xdevice, iport__ROOT__bb2__port6__tx__to_xext
     
     , port__ROOT__bb2__port6__tx__from_xdevice, port__ROOT__bb2__port6__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb2__port6__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port6__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port6__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__port6__tx("tx");

    // static init for Compound: Comp__ROOT__bb2__port6

    CT__blinky__serialport_xt Comp__ROOT__bb2__port6(
      "port6"
     , Comp__ROOT__bb2__port6__rx, Comp__ROOT__bb2__port6__tx
     
     
     
     , port__ROOT__bb2__port6__rx, port__ROOT__bb2__port6__device_xinput, port__ROOT__bb2__port6__device_xoutput, port__ROOT__bb2__port6__tx
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb2__r("r");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__g("g");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__b("b");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__sound_xmeasured("sound_measured");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__rx1("rx1");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__rx2("rx2");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__rx3("rx3");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__rx4("rx4");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__rx5("rx5");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__rx6("rx6");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__tx1("tx1");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__tx2("tx2");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__tx3("tx3");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__tx4("tx4");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__tx5("tx5");

CpndEPort__blinky__port1int_xt port__ROOT__bb2__tx6("tx6");

    QPR__blinky__blinkyport_xsnd_xt ref__ROOT__bb2__mcu2ports__s(port__ROOT__bb2__mcu__big_xtx, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2ports__r1(port__ROOT__bb2__port1__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2ports__r2(port__ROOT__bb2__port2__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2ports__r3(port__ROOT__bb2__port3__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2ports__r4(port__ROOT__bb2__port4__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2ports__r5(port__ROOT__bb2__port5__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2ports__r6(port__ROOT__bb2__port6__device_xoutput, false);

    ConnT__blinky__flow1x6to6x1int_xt Conn__ROOT__bb2__mcu2ports(
        "mcu2ports",
        ref__ROOT__bb2__mcu2ports__s, ref__ROOT__bb2__mcu2ports__r1, ref__ROOT__bb2__mcu2ports__r2, ref__ROOT__bb2__mcu2ports__r3, ref__ROOT__bb2__mcu2ports__r4, ref__ROOT__bb2__mcu2ports__r5, ref__ROOT__bb2__mcu2ports__r6
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb2__ports2mcu__s1(port__ROOT__bb2__port1__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__ports2mcu__s2(port__ROOT__bb2__port2__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__ports2mcu__s3(port__ROOT__bb2__port3__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__ports2mcu__s4(port__ROOT__bb2__port4__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__ports2mcu__s5(port__ROOT__bb2__port5__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__ports2mcu__s6(port__ROOT__bb2__port6__device_xinput, false);

    QPR__blinky__blinkyport_xrcv_xt ref__ROOT__bb2__ports2mcu__r(port__ROOT__bb2__mcu__big_xrx, false);

    ConnT__blinky__flow6x1to1x6int_xt Conn__ROOT__bb2__ports2mcu(
        "ports2mcu",
        ref__ROOT__bb2__ports2mcu__s1, ref__ROOT__bb2__ports2mcu__s2, ref__ROOT__bb2__ports2mcu__s3, ref__ROOT__bb2__ports2mcu__s4, ref__ROOT__bb2__ports2mcu__s5, ref__ROOT__bb2__ports2mcu__s6, ref__ROOT__bb2__ports2mcu__r
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb2__microphone2mcu__src(port__ROOT__bb2__microphone__transmission, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__microphone2mcu__target(port__ROOT__bb2__mcu__microphone, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb2__microphone2mcu(
        "microphone2mcu",
        ref__ROOT__bb2__microphone2mcu__src, ref__ROOT__bb2__microphone2mcu__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2led_xr__src(port__ROOT__bb2__mcu__led_xr, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2led_xr__target(port__ROOT__bb2__led__receive_xr, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb2__mcu2led_xr(
        "mcu2led_r",
        ref__ROOT__bb2__mcu2led_xr__src, ref__ROOT__bb2__mcu2led_xr__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2led_xg__src(port__ROOT__bb2__mcu__led_xg, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2led_xg__target(port__ROOT__bb2__led__receive_xg, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb2__mcu2led_xg(
        "mcu2led_g",
        ref__ROOT__bb2__mcu2led_xg__src, ref__ROOT__bb2__mcu2led_xg__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2led_xb__src(port__ROOT__bb2__mcu__led_xb, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2__mcu2led_xb__target(port__ROOT__bb2__led__receive_xb, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb2__mcu2led_xb(
        "mcu2led_b",
        ref__ROOT__bb2__mcu2led_xb__src, ref__ROOT__bb2__mcu2led_xb__target
        
        );

    // static init for Compound: Comp__ROOT__bb2

    CT__blinky__BlinkyBlock Comp__ROOT__bb2(
      "bb2"
     , Comp__ROOT__bb2__mcu, Comp__ROOT__bb2__led, Comp__ROOT__bb2__microphone
     , Comp__ROOT__bb2__port1, Comp__ROOT__bb2__port2, Comp__ROOT__bb2__port3, Comp__ROOT__bb2__port4, Comp__ROOT__bb2__port5, Comp__ROOT__bb2__port6
     , Conn__ROOT__bb2__mcu2ports, Conn__ROOT__bb2__ports2mcu, Conn__ROOT__bb2__microphone2mcu, Conn__ROOT__bb2__mcu2led_xr, Conn__ROOT__bb2__mcu2led_xg, Conn__ROOT__bb2__mcu2led_xb
     
     , port__ROOT__bb2__r, port__ROOT__bb2__g, port__ROOT__bb2__b, port__ROOT__bb2__sound_xmeasured, port__ROOT__bb2__rx1, port__ROOT__bb2__rx2, port__ROOT__bb2__rx3, port__ROOT__bb2__rx4, port__ROOT__bb2__rx5, port__ROOT__bb2__rx6, port__ROOT__bb2__tx1, port__ROOT__bb2__tx2, port__ROOT__bb2__tx3, port__ROOT__bb2__tx4, port__ROOT__bb2__tx5, port__ROOT__bb2__tx6
     
     , data__ROOT__bb2__x, data__ROOT__bb2__y, data__ROOT__bb2__z, data__ROOT__bb2__starts
    );


    // data param for Comp__ROOT__bb3./
    int data__ROOT__bb3__x = int(2);
    int data__ROOT__bb3__y = int(0);
    int data__ROOT__bb3__z = int(0);
    bool data__ROOT__bb3__starts = bool(true);
    

    AtomIPort__blinky__internal_xport_xt iport__ROOT__bb3__mcu__p("p");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__mcu__led_xr("led_r");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__mcu__led_xg("led_g");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__mcu__led_xb("led_b");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__mcu__microphone("microphone");

    AtomIPort__blinky__blinkyport_xrcv_xt iport__ROOT__bb3__mcu__big_xrx("big_rx");

    AtomIPort__blinky__blinkyport_xsnd_xt iport__ROOT__bb3__mcu__big_xtx("big_tx");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__mcu__led_xr("led_r", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__mcu__led_xg("led_g", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__mcu__led_xb("led_b", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__mcu__microphone("microphone", false);

    AtomEPort__blinky__blinkyport_xrcv_xt port__ROOT__bb3__mcu__big_xrx("big_rx", false);

    AtomEPort__blinky__blinkyport_xsnd_xt port__ROOT__bb3__mcu__big_xtx("big_tx", false);

    // static init for Atom: Comp__ROOT__bb3__mcu
    int data__ROOT__bb3__mcu__x = data__ROOT__bb3__x;
    int data__ROOT__bb3__mcu__y = data__ROOT__bb3__y;
    int data__ROOT__bb3__mcu__z = data__ROOT__bb3__z;
    bool data__ROOT__bb3__mcu__starts = data__ROOT__bb3__starts;
    

    AT__blinky__mcu_xt Comp__ROOT__bb3__mcu(
     "mcu"
     , iport__ROOT__bb3__mcu__p, iport__ROOT__bb3__mcu__led_xr, iport__ROOT__bb3__mcu__led_xg, iport__ROOT__bb3__mcu__led_xb, iport__ROOT__bb3__mcu__microphone, iport__ROOT__bb3__mcu__big_xrx, iport__ROOT__bb3__mcu__big_xtx
     
     , port__ROOT__bb3__mcu__led_xr, port__ROOT__bb3__mcu__led_xg, port__ROOT__bb3__mcu__led_xb, port__ROOT__bb3__mcu__microphone, port__ROOT__bb3__mcu__big_xrx, port__ROOT__bb3__mcu__big_xtx
     
     , data__ROOT__bb3__mcu__x, data__ROOT__bb3__mcu__y, data__ROOT__bb3__mcu__z, data__ROOT__bb3__mcu__starts
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__led__receive_xr("receive_r");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__led__receive_xg("receive_g");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__led__receive_xb("receive_b");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__led__light_xr("light_r");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__led__light_xg("light_g");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__led__light_xb("light_b");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__led__receive_xr("receive_r", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__led__receive_xg("receive_g", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__led__receive_xb("receive_b", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__led__light_xr("light_r", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__led__light_xg("light_g", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__led__light_xb("light_b", false);

    // static init for Atom: Comp__ROOT__bb3__led
    

    AT__blinky__led_xt Comp__ROOT__bb3__led(
     "led"
     , iport__ROOT__bb3__led__receive_xr, iport__ROOT__bb3__led__receive_xg, iport__ROOT__bb3__led__receive_xb, iport__ROOT__bb3__led__light_xr, iport__ROOT__bb3__led__light_xg, iport__ROOT__bb3__led__light_xb
     
     , port__ROOT__bb3__led__receive_xr, port__ROOT__bb3__led__receive_xg, port__ROOT__bb3__led__receive_xb, port__ROOT__bb3__led__light_xr, port__ROOT__bb3__led__light_xg, port__ROOT__bb3__led__light_xb
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__microphone__external_xsound("external_sound");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__microphone__transmission("transmission");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__microphone__external_xsound("external_sound", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__microphone__transmission("transmission", false);

    // static init for Atom: Comp__ROOT__bb3__microphone
    

    AT__blinky__microphone_xt Comp__ROOT__bb3__microphone(
     "microphone"
     , iport__ROOT__bb3__microphone__external_xsound, iport__ROOT__bb3__microphone__transmission
     
     , port__ROOT__bb3__microphone__external_xsound, port__ROOT__bb3__microphone__transmission
     
     
    );


    // data param for Comp__ROOT__bb3__port1./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port1__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port1__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port1__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port1__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port1__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb3__port1__rx(
     "rx"
     , iport__ROOT__bb3__port1__rx__to_xdevice, iport__ROOT__bb3__port1__rx__from_xext
     
     , port__ROOT__bb3__port1__rx__to_xdevice, port__ROOT__bb3__port1__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port1__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port1__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port1__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port1__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port1__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb3__port1__tx(
     "tx"
     , iport__ROOT__bb3__port1__tx__from_xdevice, iport__ROOT__bb3__port1__tx__to_xext
     
     , port__ROOT__bb3__port1__tx__from_xdevice, port__ROOT__bb3__port1__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb3__port1__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port1__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port1__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port1__tx("tx");

    // static init for Compound: Comp__ROOT__bb3__port1

    CT__blinky__serialport_xt Comp__ROOT__bb3__port1(
      "port1"
     , Comp__ROOT__bb3__port1__rx, Comp__ROOT__bb3__port1__tx
     
     
     
     , port__ROOT__bb3__port1__rx, port__ROOT__bb3__port1__device_xinput, port__ROOT__bb3__port1__device_xoutput, port__ROOT__bb3__port1__tx
     
     
    );


    // data param for Comp__ROOT__bb3__port2./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port2__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port2__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port2__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port2__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port2__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb3__port2__rx(
     "rx"
     , iport__ROOT__bb3__port2__rx__to_xdevice, iport__ROOT__bb3__port2__rx__from_xext
     
     , port__ROOT__bb3__port2__rx__to_xdevice, port__ROOT__bb3__port2__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port2__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port2__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port2__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port2__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port2__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb3__port2__tx(
     "tx"
     , iport__ROOT__bb3__port2__tx__from_xdevice, iport__ROOT__bb3__port2__tx__to_xext
     
     , port__ROOT__bb3__port2__tx__from_xdevice, port__ROOT__bb3__port2__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb3__port2__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port2__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port2__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port2__tx("tx");

    // static init for Compound: Comp__ROOT__bb3__port2

    CT__blinky__serialport_xt Comp__ROOT__bb3__port2(
      "port2"
     , Comp__ROOT__bb3__port2__rx, Comp__ROOT__bb3__port2__tx
     
     
     
     , port__ROOT__bb3__port2__rx, port__ROOT__bb3__port2__device_xinput, port__ROOT__bb3__port2__device_xoutput, port__ROOT__bb3__port2__tx
     
     
    );


    // data param for Comp__ROOT__bb3__port3./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port3__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port3__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port3__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port3__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port3__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb3__port3__rx(
     "rx"
     , iport__ROOT__bb3__port3__rx__to_xdevice, iport__ROOT__bb3__port3__rx__from_xext
     
     , port__ROOT__bb3__port3__rx__to_xdevice, port__ROOT__bb3__port3__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port3__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port3__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port3__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port3__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port3__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb3__port3__tx(
     "tx"
     , iport__ROOT__bb3__port3__tx__from_xdevice, iport__ROOT__bb3__port3__tx__to_xext
     
     , port__ROOT__bb3__port3__tx__from_xdevice, port__ROOT__bb3__port3__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb3__port3__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port3__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port3__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port3__tx("tx");

    // static init for Compound: Comp__ROOT__bb3__port3

    CT__blinky__serialport_xt Comp__ROOT__bb3__port3(
      "port3"
     , Comp__ROOT__bb3__port3__rx, Comp__ROOT__bb3__port3__tx
     
     
     
     , port__ROOT__bb3__port3__rx, port__ROOT__bb3__port3__device_xinput, port__ROOT__bb3__port3__device_xoutput, port__ROOT__bb3__port3__tx
     
     
    );


    // data param for Comp__ROOT__bb3__port4./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port4__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port4__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port4__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port4__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port4__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb3__port4__rx(
     "rx"
     , iport__ROOT__bb3__port4__rx__to_xdevice, iport__ROOT__bb3__port4__rx__from_xext
     
     , port__ROOT__bb3__port4__rx__to_xdevice, port__ROOT__bb3__port4__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port4__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port4__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port4__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port4__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port4__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb3__port4__tx(
     "tx"
     , iport__ROOT__bb3__port4__tx__from_xdevice, iport__ROOT__bb3__port4__tx__to_xext
     
     , port__ROOT__bb3__port4__tx__from_xdevice, port__ROOT__bb3__port4__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb3__port4__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port4__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port4__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port4__tx("tx");

    // static init for Compound: Comp__ROOT__bb3__port4

    CT__blinky__serialport_xt Comp__ROOT__bb3__port4(
      "port4"
     , Comp__ROOT__bb3__port4__rx, Comp__ROOT__bb3__port4__tx
     
     
     
     , port__ROOT__bb3__port4__rx, port__ROOT__bb3__port4__device_xinput, port__ROOT__bb3__port4__device_xoutput, port__ROOT__bb3__port4__tx
     
     
    );


    // data param for Comp__ROOT__bb3__port5./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port5__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port5__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port5__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port5__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port5__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb3__port5__rx(
     "rx"
     , iport__ROOT__bb3__port5__rx__to_xdevice, iport__ROOT__bb3__port5__rx__from_xext
     
     , port__ROOT__bb3__port5__rx__to_xdevice, port__ROOT__bb3__port5__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port5__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port5__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port5__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port5__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port5__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb3__port5__tx(
     "tx"
     , iport__ROOT__bb3__port5__tx__from_xdevice, iport__ROOT__bb3__port5__tx__to_xext
     
     , port__ROOT__bb3__port5__tx__from_xdevice, port__ROOT__bb3__port5__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb3__port5__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port5__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port5__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port5__tx("tx");

    // static init for Compound: Comp__ROOT__bb3__port5

    CT__blinky__serialport_xt Comp__ROOT__bb3__port5(
      "port5"
     , Comp__ROOT__bb3__port5__rx, Comp__ROOT__bb3__port5__tx
     
     
     
     , port__ROOT__bb3__port5__rx, port__ROOT__bb3__port5__device_xinput, port__ROOT__bb3__port5__device_xoutput, port__ROOT__bb3__port5__tx
     
     
    );


    // data param for Comp__ROOT__bb3__port6./
    

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port6__rx__to_xdevice("to_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port6__rx__from_xext("from_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port6__rx__to_xdevice("to_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port6__rx__from_xext("from_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port6__rx
    

    AT__blinky__serialRX_xt Comp__ROOT__bb3__port6__rx(
     "rx"
     , iport__ROOT__bb3__port6__rx__to_xdevice, iport__ROOT__bb3__port6__rx__from_xext
     
     , port__ROOT__bb3__port6__rx__to_xdevice, port__ROOT__bb3__port6__rx__from_xext
     
     
    );


    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port6__tx__from_xdevice("from_device");

    AtomIPort__blinky__port1int_xt iport__ROOT__bb3__port6__tx__to_xext("to_ext");

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port6__tx__from_xdevice("from_device", false);

    AtomEPort__blinky__port1int_xt port__ROOT__bb3__port6__tx__to_xext("to_ext", false);

    // static init for Atom: Comp__ROOT__bb3__port6__tx
    

    AT__blinky__serialTX_xt Comp__ROOT__bb3__port6__tx(
     "tx"
     , iport__ROOT__bb3__port6__tx__from_xdevice, iport__ROOT__bb3__port6__tx__to_xext
     
     , port__ROOT__bb3__port6__tx__from_xdevice, port__ROOT__bb3__port6__tx__to_xext
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb3__port6__rx("rx");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port6__device_xinput("device_input");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port6__device_xoutput("device_output");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__port6__tx("tx");

    // static init for Compound: Comp__ROOT__bb3__port6

    CT__blinky__serialport_xt Comp__ROOT__bb3__port6(
      "port6"
     , Comp__ROOT__bb3__port6__rx, Comp__ROOT__bb3__port6__tx
     
     
     
     , port__ROOT__bb3__port6__rx, port__ROOT__bb3__port6__device_xinput, port__ROOT__bb3__port6__device_xoutput, port__ROOT__bb3__port6__tx
     
     
    );


CpndEPort__blinky__port1int_xt port__ROOT__bb3__r("r");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__g("g");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__b("b");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__sound_xmeasured("sound_measured");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__rx1("rx1");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__rx2("rx2");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__rx3("rx3");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__rx4("rx4");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__rx5("rx5");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__rx6("rx6");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__tx1("tx1");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__tx2("tx2");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__tx3("tx3");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__tx4("tx4");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__tx5("tx5");

CpndEPort__blinky__port1int_xt port__ROOT__bb3__tx6("tx6");

    QPR__blinky__blinkyport_xsnd_xt ref__ROOT__bb3__mcu2ports__s(port__ROOT__bb3__mcu__big_xtx, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2ports__r1(port__ROOT__bb3__port1__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2ports__r2(port__ROOT__bb3__port2__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2ports__r3(port__ROOT__bb3__port3__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2ports__r4(port__ROOT__bb3__port4__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2ports__r5(port__ROOT__bb3__port5__device_xoutput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2ports__r6(port__ROOT__bb3__port6__device_xoutput, false);

    ConnT__blinky__flow1x6to6x1int_xt Conn__ROOT__bb3__mcu2ports(
        "mcu2ports",
        ref__ROOT__bb3__mcu2ports__s, ref__ROOT__bb3__mcu2ports__r1, ref__ROOT__bb3__mcu2ports__r2, ref__ROOT__bb3__mcu2ports__r3, ref__ROOT__bb3__mcu2ports__r4, ref__ROOT__bb3__mcu2ports__r5, ref__ROOT__bb3__mcu2ports__r6
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb3__ports2mcu__s1(port__ROOT__bb3__port1__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__ports2mcu__s2(port__ROOT__bb3__port2__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__ports2mcu__s3(port__ROOT__bb3__port3__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__ports2mcu__s4(port__ROOT__bb3__port4__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__ports2mcu__s5(port__ROOT__bb3__port5__device_xinput, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__ports2mcu__s6(port__ROOT__bb3__port6__device_xinput, false);

    QPR__blinky__blinkyport_xrcv_xt ref__ROOT__bb3__ports2mcu__r(port__ROOT__bb3__mcu__big_xrx, false);

    ConnT__blinky__flow6x1to1x6int_xt Conn__ROOT__bb3__ports2mcu(
        "ports2mcu",
        ref__ROOT__bb3__ports2mcu__s1, ref__ROOT__bb3__ports2mcu__s2, ref__ROOT__bb3__ports2mcu__s3, ref__ROOT__bb3__ports2mcu__s4, ref__ROOT__bb3__ports2mcu__s5, ref__ROOT__bb3__ports2mcu__s6, ref__ROOT__bb3__ports2mcu__r
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb3__microphone2mcu__src(port__ROOT__bb3__microphone__transmission, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__microphone2mcu__target(port__ROOT__bb3__mcu__microphone, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb3__microphone2mcu(
        "microphone2mcu",
        ref__ROOT__bb3__microphone2mcu__src, ref__ROOT__bb3__microphone2mcu__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2led_xr__src(port__ROOT__bb3__mcu__led_xr, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2led_xr__target(port__ROOT__bb3__led__receive_xr, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb3__mcu2led_xr(
        "mcu2led_r",
        ref__ROOT__bb3__mcu2led_xr__src, ref__ROOT__bb3__mcu2led_xr__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2led_xg__src(port__ROOT__bb3__mcu__led_xg, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2led_xg__target(port__ROOT__bb3__led__receive_xg, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb3__mcu2led_xg(
        "mcu2led_g",
        ref__ROOT__bb3__mcu2led_xg__src, ref__ROOT__bb3__mcu2led_xg__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2led_xb__src(port__ROOT__bb3__mcu__led_xb, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3__mcu2led_xb__target(port__ROOT__bb3__led__receive_xb, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb3__mcu2led_xb(
        "mcu2led_b",
        ref__ROOT__bb3__mcu2led_xb__src, ref__ROOT__bb3__mcu2led_xb__target
        
        );

    // static init for Compound: Comp__ROOT__bb3

    CT__blinky__BlinkyBlock Comp__ROOT__bb3(
      "bb3"
     , Comp__ROOT__bb3__mcu, Comp__ROOT__bb3__led, Comp__ROOT__bb3__microphone
     , Comp__ROOT__bb3__port1, Comp__ROOT__bb3__port2, Comp__ROOT__bb3__port3, Comp__ROOT__bb3__port4, Comp__ROOT__bb3__port5, Comp__ROOT__bb3__port6
     , Conn__ROOT__bb3__mcu2ports, Conn__ROOT__bb3__ports2mcu, Conn__ROOT__bb3__microphone2mcu, Conn__ROOT__bb3__mcu2led_xr, Conn__ROOT__bb3__mcu2led_xg, Conn__ROOT__bb3__mcu2led_xb
     
     , port__ROOT__bb3__r, port__ROOT__bb3__g, port__ROOT__bb3__b, port__ROOT__bb3__sound_xmeasured, port__ROOT__bb3__rx1, port__ROOT__bb3__rx2, port__ROOT__bb3__rx3, port__ROOT__bb3__rx4, port__ROOT__bb3__rx5, port__ROOT__bb3__rx6, port__ROOT__bb3__tx1, port__ROOT__bb3__tx2, port__ROOT__bb3__tx3, port__ROOT__bb3__tx4, port__ROOT__bb3__tx5, port__ROOT__bb3__tx6
     
     , data__ROOT__bb3__x, data__ROOT__bb3__y, data__ROOT__bb3__z, data__ROOT__bb3__starts
    );


    QPR__blinky__port1int_xt ref__ROOT__bb1_xbb2__src(port__ROOT__bb1__tx2, false);

    QPR__blinky__port1int_xt ref__ROOT__bb1_xbb2__target(port__ROOT__bb2__rx1, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb1_xbb2(
        "bb1_bb2",
        ref__ROOT__bb1_xbb2__src, ref__ROOT__bb1_xbb2__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb2_xbb1__src(port__ROOT__bb2__tx1, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2_xbb1__target(port__ROOT__bb1__rx2, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb2_xbb1(
        "bb2_bb1",
        ref__ROOT__bb2_xbb1__src, ref__ROOT__bb2_xbb1__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb2_xbb3__src(port__ROOT__bb2__tx2, false);

    QPR__blinky__port1int_xt ref__ROOT__bb2_xbb3__target(port__ROOT__bb3__rx1, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb2_xbb3(
        "bb2_bb3",
        ref__ROOT__bb2_xbb3__src, ref__ROOT__bb2_xbb3__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__bb3_xbb2__src(port__ROOT__bb3__tx1, false);

    QPR__blinky__port1int_xt ref__ROOT__bb3_xbb2__target(port__ROOT__bb2__rx2, false);

    ConnT__blinky__flow1int_xt Conn__ROOT__bb3_xbb2(
        "bb3_bb2",
        ref__ROOT__bb3_xbb2__src, ref__ROOT__bb3_xbb2__target
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xrx1__p(port__ROOT__bb1__rx1, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xrx1(
        "stop_bb1_rx1",
        ref__ROOT__stop_xbb1_xrx1__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xtx1__p(port__ROOT__bb1__tx1, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xtx1(
        "stop_bb1_tx1",
        ref__ROOT__stop_xbb1_xtx1__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xrx3__p(port__ROOT__bb1__rx3, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xrx3(
        "stop_bb1_rx3",
        ref__ROOT__stop_xbb1_xrx3__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xtx3__p(port__ROOT__bb1__tx3, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xtx3(
        "stop_bb1_tx3",
        ref__ROOT__stop_xbb1_xtx3__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xrx4__p(port__ROOT__bb1__rx4, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xrx4(
        "stop_bb1_rx4",
        ref__ROOT__stop_xbb1_xrx4__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xtx4__p(port__ROOT__bb1__tx4, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xtx4(
        "stop_bb1_tx4",
        ref__ROOT__stop_xbb1_xtx4__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xrx5__p(port__ROOT__bb1__rx5, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xrx5(
        "stop_bb1_rx5",
        ref__ROOT__stop_xbb1_xrx5__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xtx5__p(port__ROOT__bb1__tx5, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xtx5(
        "stop_bb1_tx5",
        ref__ROOT__stop_xbb1_xtx5__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xrx6__p(port__ROOT__bb1__rx6, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xrx6(
        "stop_bb1_rx6",
        ref__ROOT__stop_xbb1_xrx6__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xtx6__p(port__ROOT__bb1__tx6, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xtx6(
        "stop_bb1_tx6",
        ref__ROOT__stop_xbb1_xtx6__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xrx3__p(port__ROOT__bb2__rx3, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xrx3(
        "stop_bb2_rx3",
        ref__ROOT__stop_xbb2_xrx3__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xtx3__p(port__ROOT__bb2__tx3, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xtx3(
        "stop_bb2_tx3",
        ref__ROOT__stop_xbb2_xtx3__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xrx4__p(port__ROOT__bb2__rx4, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xrx4(
        "stop_bb2_rx4",
        ref__ROOT__stop_xbb2_xrx4__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xtx4__p(port__ROOT__bb2__tx4, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xtx4(
        "stop_bb2_tx4",
        ref__ROOT__stop_xbb2_xtx4__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xrx5__p(port__ROOT__bb2__rx5, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xrx5(
        "stop_bb2_rx5",
        ref__ROOT__stop_xbb2_xrx5__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xtx5__p(port__ROOT__bb2__tx5, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xtx5(
        "stop_bb2_tx5",
        ref__ROOT__stop_xbb2_xtx5__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xrx6__p(port__ROOT__bb2__rx6, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xrx6(
        "stop_bb2_rx6",
        ref__ROOT__stop_xbb2_xrx6__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xtx6__p(port__ROOT__bb2__tx6, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xtx6(
        "stop_bb2_tx6",
        ref__ROOT__stop_xbb2_xtx6__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xrx2__p(port__ROOT__bb3__rx2, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xrx2(
        "stop_bb3_rx2",
        ref__ROOT__stop_xbb3_xrx2__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xtx2__p(port__ROOT__bb3__tx2, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xtx2(
        "stop_bb3_tx2",
        ref__ROOT__stop_xbb3_xtx2__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xrx3__p(port__ROOT__bb3__rx3, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xrx3(
        "stop_bb3_rx3",
        ref__ROOT__stop_xbb3_xrx3__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xtx3__p(port__ROOT__bb3__tx3, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xtx3(
        "stop_bb3_tx3",
        ref__ROOT__stop_xbb3_xtx3__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xrx4__p(port__ROOT__bb3__rx4, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xrx4(
        "stop_bb3_rx4",
        ref__ROOT__stop_xbb3_xrx4__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xtx4__p(port__ROOT__bb3__tx4, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xtx4(
        "stop_bb3_tx4",
        ref__ROOT__stop_xbb3_xtx4__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xrx5__p(port__ROOT__bb3__rx5, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xrx5(
        "stop_bb3_rx5",
        ref__ROOT__stop_xbb3_xrx5__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xtx5__p(port__ROOT__bb3__tx5, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xtx5(
        "stop_bb3_tx5",
        ref__ROOT__stop_xbb3_xtx5__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xrx6__p(port__ROOT__bb3__rx6, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xrx6(
        "stop_bb3_rx6",
        ref__ROOT__stop_xbb3_xrx6__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xtx6__p(port__ROOT__bb3__tx6, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xtx6(
        "stop_bb3_tx6",
        ref__ROOT__stop_xbb3_xtx6__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xled_xr__p(port__ROOT__bb1__r, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xled_xr(
        "stop_bb1_led_r",
        ref__ROOT__stop_xbb1_xled_xr__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xled_xg__p(port__ROOT__bb1__g, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xled_xg(
        "stop_bb1_led_g",
        ref__ROOT__stop_xbb1_xled_xg__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xled_xb__p(port__ROOT__bb1__b, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xled_xb(
        "stop_bb1_led_b",
        ref__ROOT__stop_xbb1_xled_xb__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xled_xr__p(port__ROOT__bb2__r, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xled_xr(
        "stop_bb2_led_r",
        ref__ROOT__stop_xbb2_xled_xr__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xled_xg__p(port__ROOT__bb2__g, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xled_xg(
        "stop_bb2_led_g",
        ref__ROOT__stop_xbb2_xled_xg__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xled_xb__p(port__ROOT__bb2__b, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xled_xb(
        "stop_bb2_led_b",
        ref__ROOT__stop_xbb2_xled_xb__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xled_xr__p(port__ROOT__bb3__r, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xled_xr(
        "stop_bb3_led_r",
        ref__ROOT__stop_xbb3_xled_xr__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xled_xg__p(port__ROOT__bb3__g, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xled_xg(
        "stop_bb3_led_g",
        ref__ROOT__stop_xbb3_xled_xg__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xled_xb__p(port__ROOT__bb3__b, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xled_xb(
        "stop_bb3_led_b",
        ref__ROOT__stop_xbb3_xled_xb__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb1_xmic__p(port__ROOT__bb1__sound_xmeasured, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb1_xmic(
        "stop_bb1_mic",
        ref__ROOT__stop_xbb1_xmic__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb2_xmic__p(port__ROOT__bb2__sound_xmeasured, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb2_xmic(
        "stop_bb2_mic",
        ref__ROOT__stop_xbb2_xmic__p
        
        );

    QPR__blinky__port1int_xt ref__ROOT__stop_xbb3_xmic__p(port__ROOT__bb3__sound_xmeasured, false);

    ConnT__multiple_xblinkies__intstopper_xt Conn__ROOT__stop_xbb3_xmic(
        "stop_bb3_mic",
        ref__ROOT__stop_xbb3_xmic__p
        
        );

    // static init for Compound: Comp__ROOT

    CT__multiple_xblinkies__ThreeBlinkiesInLine Comp__ROOT(
      "ROOT"
     
     , Comp__ROOT__bb1, Comp__ROOT__bb2, Comp__ROOT__bb3
     , Conn__ROOT__bb1_xbb2, Conn__ROOT__bb2_xbb1, Conn__ROOT__bb2_xbb3, Conn__ROOT__bb3_xbb2, Conn__ROOT__stop_xbb1_xrx1, Conn__ROOT__stop_xbb1_xtx1, Conn__ROOT__stop_xbb1_xrx3, Conn__ROOT__stop_xbb1_xtx3, Conn__ROOT__stop_xbb1_xrx4, Conn__ROOT__stop_xbb1_xtx4, Conn__ROOT__stop_xbb1_xrx5, Conn__ROOT__stop_xbb1_xtx5, Conn__ROOT__stop_xbb1_xrx6, Conn__ROOT__stop_xbb1_xtx6, Conn__ROOT__stop_xbb2_xrx3, Conn__ROOT__stop_xbb2_xtx3, Conn__ROOT__stop_xbb2_xrx4, Conn__ROOT__stop_xbb2_xtx4, Conn__ROOT__stop_xbb2_xrx5, Conn__ROOT__stop_xbb2_xtx5, Conn__ROOT__stop_xbb2_xrx6, Conn__ROOT__stop_xbb2_xtx6, Conn__ROOT__stop_xbb3_xrx2, Conn__ROOT__stop_xbb3_xtx2, Conn__ROOT__stop_xbb3_xrx3, Conn__ROOT__stop_xbb3_xtx3, Conn__ROOT__stop_xbb3_xrx4, Conn__ROOT__stop_xbb3_xtx4, Conn__ROOT__stop_xbb3_xrx5, Conn__ROOT__stop_xbb3_xtx5, Conn__ROOT__stop_xbb3_xrx6, Conn__ROOT__stop_xbb3_xtx6, Conn__ROOT__stop_xbb1_xled_xr, Conn__ROOT__stop_xbb1_xled_xg, Conn__ROOT__stop_xbb1_xled_xb, Conn__ROOT__stop_xbb2_xled_xr, Conn__ROOT__stop_xbb2_xled_xg, Conn__ROOT__stop_xbb2_xled_xb, Conn__ROOT__stop_xbb3_xled_xr, Conn__ROOT__stop_xbb3_xled_xg, Conn__ROOT__stop_xbb3_xled_xb, Conn__ROOT__stop_xbb1_xmic, Conn__ROOT__stop_xbb2_xmic, Conn__ROOT__stop_xbb3_xmic
     
     
     
     
    );


// End of namespace.
};
