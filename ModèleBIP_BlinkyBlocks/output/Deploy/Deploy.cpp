#include "Deploy.hpp"

#include <Launcher.hpp>

/*
 * The "static" includes (the one we use inconditionnaly)
 */

int main(int argc, char **argv) {
    int ret = EXIT_SUCCESS;

    // deploy the system corresponding to the root component
    Component &component = *deploy(argc, argv);

    // create an engine launcher
    Launcher launcher(argc, argv, component);

    // initialize the launcher (components, etc.)
    ret = launcher.initialize();

    // run the engine
    if (ret == EXIT_SUCCESS) {
      ret = launcher.launch();
    }

    return ret;
}

Component* deploy(int argc __attribute__((unused)), char **argv __attribute__((unused))){
    // Top is Comp__ROOT








    staticallocated::port__ROOT__bb1__mcu__led_xr.addInternalPort(staticallocated::iport__ROOT__bb1__mcu__led_xr);

    staticallocated::port__ROOT__bb1__mcu__led_xg.addInternalPort(staticallocated::iport__ROOT__bb1__mcu__led_xg);

    staticallocated::port__ROOT__bb1__mcu__led_xb.addInternalPort(staticallocated::iport__ROOT__bb1__mcu__led_xb);

    staticallocated::port__ROOT__bb1__mcu__microphone.addInternalPort(staticallocated::iport__ROOT__bb1__mcu__microphone);

    staticallocated::port__ROOT__bb1__mcu__big_xrx.addInternalPort(staticallocated::iport__ROOT__bb1__mcu__big_xrx);

    staticallocated::port__ROOT__bb1__mcu__big_xtx.addInternalPort(staticallocated::iport__ROOT__bb1__mcu__big_xtx);

    // Runtime init for Atom: Comp__ROOT__bb1__mcu
    // staticallocated::Comp__ROOT__bb1__mcu








    staticallocated::port__ROOT__bb1__led__receive_xr.addInternalPort(staticallocated::iport__ROOT__bb1__led__receive_xr);

    staticallocated::port__ROOT__bb1__led__receive_xg.addInternalPort(staticallocated::iport__ROOT__bb1__led__receive_xg);

    staticallocated::port__ROOT__bb1__led__receive_xb.addInternalPort(staticallocated::iport__ROOT__bb1__led__receive_xb);

    staticallocated::port__ROOT__bb1__led__light_xr.addInternalPort(staticallocated::iport__ROOT__bb1__led__light_xr);

    staticallocated::port__ROOT__bb1__led__light_xg.addInternalPort(staticallocated::iport__ROOT__bb1__led__light_xg);

    staticallocated::port__ROOT__bb1__led__light_xb.addInternalPort(staticallocated::iport__ROOT__bb1__led__light_xb);

    // Runtime init for Atom: Comp__ROOT__bb1__led
    // staticallocated::Comp__ROOT__bb1__led




    staticallocated::port__ROOT__bb1__microphone__external_xsound.addInternalPort(staticallocated::iport__ROOT__bb1__microphone__external_xsound);

    staticallocated::port__ROOT__bb1__microphone__transmission.addInternalPort(staticallocated::iport__ROOT__bb1__microphone__transmission);

    // Runtime init for Atom: Comp__ROOT__bb1__microphone
    // staticallocated::Comp__ROOT__bb1__microphone




    staticallocated::port__ROOT__bb1__port1__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port1__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port1__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port1__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port1__rx
    // staticallocated::Comp__ROOT__bb1__port1__rx




    staticallocated::port__ROOT__bb1__port1__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port1__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port1__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port1__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port1__tx
    // staticallocated::Comp__ROOT__bb1__port1__tx


    staticallocated::port__ROOT__bb1__port1__rx.addForwardPort(staticallocated::port__ROOT__bb1__port1__rx__from_xext);

    staticallocated::port__ROOT__bb1__port1__device_xinput.addForwardPort(staticallocated::port__ROOT__bb1__port1__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port1__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb1__port1__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port1__tx.addForwardPort(staticallocated::port__ROOT__bb1__port1__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb1__port1
    // staticallocated::Comp__ROOT__bb1__port1



    staticallocated::port__ROOT__bb1__port2__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port2__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port2__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port2__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port2__rx
    // staticallocated::Comp__ROOT__bb1__port2__rx




    staticallocated::port__ROOT__bb1__port2__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port2__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port2__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port2__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port2__tx
    // staticallocated::Comp__ROOT__bb1__port2__tx


    staticallocated::port__ROOT__bb1__port2__rx.addForwardPort(staticallocated::port__ROOT__bb1__port2__rx__from_xext);

    staticallocated::port__ROOT__bb1__port2__device_xinput.addForwardPort(staticallocated::port__ROOT__bb1__port2__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port2__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb1__port2__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port2__tx.addForwardPort(staticallocated::port__ROOT__bb1__port2__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb1__port2
    // staticallocated::Comp__ROOT__bb1__port2



    staticallocated::port__ROOT__bb1__port3__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port3__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port3__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port3__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port3__rx
    // staticallocated::Comp__ROOT__bb1__port3__rx




    staticallocated::port__ROOT__bb1__port3__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port3__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port3__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port3__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port3__tx
    // staticallocated::Comp__ROOT__bb1__port3__tx


    staticallocated::port__ROOT__bb1__port3__rx.addForwardPort(staticallocated::port__ROOT__bb1__port3__rx__from_xext);

    staticallocated::port__ROOT__bb1__port3__device_xinput.addForwardPort(staticallocated::port__ROOT__bb1__port3__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port3__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb1__port3__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port3__tx.addForwardPort(staticallocated::port__ROOT__bb1__port3__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb1__port3
    // staticallocated::Comp__ROOT__bb1__port3



    staticallocated::port__ROOT__bb1__port4__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port4__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port4__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port4__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port4__rx
    // staticallocated::Comp__ROOT__bb1__port4__rx




    staticallocated::port__ROOT__bb1__port4__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port4__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port4__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port4__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port4__tx
    // staticallocated::Comp__ROOT__bb1__port4__tx


    staticallocated::port__ROOT__bb1__port4__rx.addForwardPort(staticallocated::port__ROOT__bb1__port4__rx__from_xext);

    staticallocated::port__ROOT__bb1__port4__device_xinput.addForwardPort(staticallocated::port__ROOT__bb1__port4__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port4__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb1__port4__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port4__tx.addForwardPort(staticallocated::port__ROOT__bb1__port4__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb1__port4
    // staticallocated::Comp__ROOT__bb1__port4



    staticallocated::port__ROOT__bb1__port5__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port5__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port5__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port5__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port5__rx
    // staticallocated::Comp__ROOT__bb1__port5__rx




    staticallocated::port__ROOT__bb1__port5__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port5__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port5__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port5__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port5__tx
    // staticallocated::Comp__ROOT__bb1__port5__tx


    staticallocated::port__ROOT__bb1__port5__rx.addForwardPort(staticallocated::port__ROOT__bb1__port5__rx__from_xext);

    staticallocated::port__ROOT__bb1__port5__device_xinput.addForwardPort(staticallocated::port__ROOT__bb1__port5__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port5__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb1__port5__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port5__tx.addForwardPort(staticallocated::port__ROOT__bb1__port5__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb1__port5
    // staticallocated::Comp__ROOT__bb1__port5



    staticallocated::port__ROOT__bb1__port6__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port6__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port6__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port6__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port6__rx
    // staticallocated::Comp__ROOT__bb1__port6__rx




    staticallocated::port__ROOT__bb1__port6__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb1__port6__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port6__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb1__port6__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb1__port6__tx
    // staticallocated::Comp__ROOT__bb1__port6__tx


    staticallocated::port__ROOT__bb1__port6__rx.addForwardPort(staticallocated::port__ROOT__bb1__port6__rx__from_xext);

    staticallocated::port__ROOT__bb1__port6__device_xinput.addForwardPort(staticallocated::port__ROOT__bb1__port6__rx__to_xdevice);

    staticallocated::port__ROOT__bb1__port6__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb1__port6__tx__from_xdevice);

    staticallocated::port__ROOT__bb1__port6__tx.addForwardPort(staticallocated::port__ROOT__bb1__port6__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb1__port6
    // staticallocated::Comp__ROOT__bb1__port6

    staticallocated::port__ROOT__bb1__r.addForwardPort(staticallocated::port__ROOT__bb1__led__light_xr);

    staticallocated::port__ROOT__bb1__g.addForwardPort(staticallocated::port__ROOT__bb1__led__light_xg);

    staticallocated::port__ROOT__bb1__b.addForwardPort(staticallocated::port__ROOT__bb1__led__light_xb);

    staticallocated::port__ROOT__bb1__sound_xmeasured.addForwardPort(staticallocated::port__ROOT__bb1__microphone__external_xsound);

    staticallocated::port__ROOT__bb1__rx1.addForwardPort(staticallocated::port__ROOT__bb1__port1__rx);

    staticallocated::port__ROOT__bb1__rx2.addForwardPort(staticallocated::port__ROOT__bb1__port2__rx);

    staticallocated::port__ROOT__bb1__rx3.addForwardPort(staticallocated::port__ROOT__bb1__port3__rx);

    staticallocated::port__ROOT__bb1__rx4.addForwardPort(staticallocated::port__ROOT__bb1__port4__rx);

    staticallocated::port__ROOT__bb1__rx5.addForwardPort(staticallocated::port__ROOT__bb1__port5__rx);

    staticallocated::port__ROOT__bb1__rx6.addForwardPort(staticallocated::port__ROOT__bb1__port6__rx);

    staticallocated::port__ROOT__bb1__tx1.addForwardPort(staticallocated::port__ROOT__bb1__port1__tx);

    staticallocated::port__ROOT__bb1__tx2.addForwardPort(staticallocated::port__ROOT__bb1__port2__tx);

    staticallocated::port__ROOT__bb1__tx3.addForwardPort(staticallocated::port__ROOT__bb1__port3__tx);

    staticallocated::port__ROOT__bb1__tx4.addForwardPort(staticallocated::port__ROOT__bb1__port4__tx);

    staticallocated::port__ROOT__bb1__tx5.addForwardPort(staticallocated::port__ROOT__bb1__port5__tx);

    staticallocated::port__ROOT__bb1__tx6.addForwardPort(staticallocated::port__ROOT__bb1__port6__tx);





























    // Runtime init for Compound: Comp__ROOT__bb1
    // staticallocated::Comp__ROOT__bb1








    staticallocated::port__ROOT__bb2__mcu__led_xr.addInternalPort(staticallocated::iport__ROOT__bb2__mcu__led_xr);

    staticallocated::port__ROOT__bb2__mcu__led_xg.addInternalPort(staticallocated::iport__ROOT__bb2__mcu__led_xg);

    staticallocated::port__ROOT__bb2__mcu__led_xb.addInternalPort(staticallocated::iport__ROOT__bb2__mcu__led_xb);

    staticallocated::port__ROOT__bb2__mcu__microphone.addInternalPort(staticallocated::iport__ROOT__bb2__mcu__microphone);

    staticallocated::port__ROOT__bb2__mcu__big_xrx.addInternalPort(staticallocated::iport__ROOT__bb2__mcu__big_xrx);

    staticallocated::port__ROOT__bb2__mcu__big_xtx.addInternalPort(staticallocated::iport__ROOT__bb2__mcu__big_xtx);

    // Runtime init for Atom: Comp__ROOT__bb2__mcu
    // staticallocated::Comp__ROOT__bb2__mcu








    staticallocated::port__ROOT__bb2__led__receive_xr.addInternalPort(staticallocated::iport__ROOT__bb2__led__receive_xr);

    staticallocated::port__ROOT__bb2__led__receive_xg.addInternalPort(staticallocated::iport__ROOT__bb2__led__receive_xg);

    staticallocated::port__ROOT__bb2__led__receive_xb.addInternalPort(staticallocated::iport__ROOT__bb2__led__receive_xb);

    staticallocated::port__ROOT__bb2__led__light_xr.addInternalPort(staticallocated::iport__ROOT__bb2__led__light_xr);

    staticallocated::port__ROOT__bb2__led__light_xg.addInternalPort(staticallocated::iport__ROOT__bb2__led__light_xg);

    staticallocated::port__ROOT__bb2__led__light_xb.addInternalPort(staticallocated::iport__ROOT__bb2__led__light_xb);

    // Runtime init for Atom: Comp__ROOT__bb2__led
    // staticallocated::Comp__ROOT__bb2__led




    staticallocated::port__ROOT__bb2__microphone__external_xsound.addInternalPort(staticallocated::iport__ROOT__bb2__microphone__external_xsound);

    staticallocated::port__ROOT__bb2__microphone__transmission.addInternalPort(staticallocated::iport__ROOT__bb2__microphone__transmission);

    // Runtime init for Atom: Comp__ROOT__bb2__microphone
    // staticallocated::Comp__ROOT__bb2__microphone




    staticallocated::port__ROOT__bb2__port1__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port1__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port1__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port1__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port1__rx
    // staticallocated::Comp__ROOT__bb2__port1__rx




    staticallocated::port__ROOT__bb2__port1__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port1__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port1__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port1__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port1__tx
    // staticallocated::Comp__ROOT__bb2__port1__tx


    staticallocated::port__ROOT__bb2__port1__rx.addForwardPort(staticallocated::port__ROOT__bb2__port1__rx__from_xext);

    staticallocated::port__ROOT__bb2__port1__device_xinput.addForwardPort(staticallocated::port__ROOT__bb2__port1__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port1__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb2__port1__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port1__tx.addForwardPort(staticallocated::port__ROOT__bb2__port1__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb2__port1
    // staticallocated::Comp__ROOT__bb2__port1



    staticallocated::port__ROOT__bb2__port2__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port2__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port2__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port2__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port2__rx
    // staticallocated::Comp__ROOT__bb2__port2__rx




    staticallocated::port__ROOT__bb2__port2__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port2__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port2__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port2__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port2__tx
    // staticallocated::Comp__ROOT__bb2__port2__tx


    staticallocated::port__ROOT__bb2__port2__rx.addForwardPort(staticallocated::port__ROOT__bb2__port2__rx__from_xext);

    staticallocated::port__ROOT__bb2__port2__device_xinput.addForwardPort(staticallocated::port__ROOT__bb2__port2__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port2__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb2__port2__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port2__tx.addForwardPort(staticallocated::port__ROOT__bb2__port2__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb2__port2
    // staticallocated::Comp__ROOT__bb2__port2



    staticallocated::port__ROOT__bb2__port3__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port3__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port3__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port3__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port3__rx
    // staticallocated::Comp__ROOT__bb2__port3__rx




    staticallocated::port__ROOT__bb2__port3__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port3__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port3__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port3__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port3__tx
    // staticallocated::Comp__ROOT__bb2__port3__tx


    staticallocated::port__ROOT__bb2__port3__rx.addForwardPort(staticallocated::port__ROOT__bb2__port3__rx__from_xext);

    staticallocated::port__ROOT__bb2__port3__device_xinput.addForwardPort(staticallocated::port__ROOT__bb2__port3__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port3__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb2__port3__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port3__tx.addForwardPort(staticallocated::port__ROOT__bb2__port3__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb2__port3
    // staticallocated::Comp__ROOT__bb2__port3



    staticallocated::port__ROOT__bb2__port4__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port4__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port4__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port4__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port4__rx
    // staticallocated::Comp__ROOT__bb2__port4__rx




    staticallocated::port__ROOT__bb2__port4__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port4__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port4__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port4__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port4__tx
    // staticallocated::Comp__ROOT__bb2__port4__tx


    staticallocated::port__ROOT__bb2__port4__rx.addForwardPort(staticallocated::port__ROOT__bb2__port4__rx__from_xext);

    staticallocated::port__ROOT__bb2__port4__device_xinput.addForwardPort(staticallocated::port__ROOT__bb2__port4__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port4__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb2__port4__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port4__tx.addForwardPort(staticallocated::port__ROOT__bb2__port4__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb2__port4
    // staticallocated::Comp__ROOT__bb2__port4



    staticallocated::port__ROOT__bb2__port5__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port5__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port5__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port5__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port5__rx
    // staticallocated::Comp__ROOT__bb2__port5__rx




    staticallocated::port__ROOT__bb2__port5__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port5__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port5__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port5__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port5__tx
    // staticallocated::Comp__ROOT__bb2__port5__tx


    staticallocated::port__ROOT__bb2__port5__rx.addForwardPort(staticallocated::port__ROOT__bb2__port5__rx__from_xext);

    staticallocated::port__ROOT__bb2__port5__device_xinput.addForwardPort(staticallocated::port__ROOT__bb2__port5__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port5__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb2__port5__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port5__tx.addForwardPort(staticallocated::port__ROOT__bb2__port5__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb2__port5
    // staticallocated::Comp__ROOT__bb2__port5



    staticallocated::port__ROOT__bb2__port6__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port6__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port6__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port6__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port6__rx
    // staticallocated::Comp__ROOT__bb2__port6__rx




    staticallocated::port__ROOT__bb2__port6__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb2__port6__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port6__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb2__port6__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb2__port6__tx
    // staticallocated::Comp__ROOT__bb2__port6__tx


    staticallocated::port__ROOT__bb2__port6__rx.addForwardPort(staticallocated::port__ROOT__bb2__port6__rx__from_xext);

    staticallocated::port__ROOT__bb2__port6__device_xinput.addForwardPort(staticallocated::port__ROOT__bb2__port6__rx__to_xdevice);

    staticallocated::port__ROOT__bb2__port6__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb2__port6__tx__from_xdevice);

    staticallocated::port__ROOT__bb2__port6__tx.addForwardPort(staticallocated::port__ROOT__bb2__port6__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb2__port6
    // staticallocated::Comp__ROOT__bb2__port6

    staticallocated::port__ROOT__bb2__r.addForwardPort(staticallocated::port__ROOT__bb2__led__light_xr);

    staticallocated::port__ROOT__bb2__g.addForwardPort(staticallocated::port__ROOT__bb2__led__light_xg);

    staticallocated::port__ROOT__bb2__b.addForwardPort(staticallocated::port__ROOT__bb2__led__light_xb);

    staticallocated::port__ROOT__bb2__sound_xmeasured.addForwardPort(staticallocated::port__ROOT__bb2__microphone__external_xsound);

    staticallocated::port__ROOT__bb2__rx1.addForwardPort(staticallocated::port__ROOT__bb2__port1__rx);

    staticallocated::port__ROOT__bb2__rx2.addForwardPort(staticallocated::port__ROOT__bb2__port2__rx);

    staticallocated::port__ROOT__bb2__rx3.addForwardPort(staticallocated::port__ROOT__bb2__port3__rx);

    staticallocated::port__ROOT__bb2__rx4.addForwardPort(staticallocated::port__ROOT__bb2__port4__rx);

    staticallocated::port__ROOT__bb2__rx5.addForwardPort(staticallocated::port__ROOT__bb2__port5__rx);

    staticallocated::port__ROOT__bb2__rx6.addForwardPort(staticallocated::port__ROOT__bb2__port6__rx);

    staticallocated::port__ROOT__bb2__tx1.addForwardPort(staticallocated::port__ROOT__bb2__port1__tx);

    staticallocated::port__ROOT__bb2__tx2.addForwardPort(staticallocated::port__ROOT__bb2__port2__tx);

    staticallocated::port__ROOT__bb2__tx3.addForwardPort(staticallocated::port__ROOT__bb2__port3__tx);

    staticallocated::port__ROOT__bb2__tx4.addForwardPort(staticallocated::port__ROOT__bb2__port4__tx);

    staticallocated::port__ROOT__bb2__tx5.addForwardPort(staticallocated::port__ROOT__bb2__port5__tx);

    staticallocated::port__ROOT__bb2__tx6.addForwardPort(staticallocated::port__ROOT__bb2__port6__tx);





























    // Runtime init for Compound: Comp__ROOT__bb2
    // staticallocated::Comp__ROOT__bb2








    staticallocated::port__ROOT__bb3__mcu__led_xr.addInternalPort(staticallocated::iport__ROOT__bb3__mcu__led_xr);

    staticallocated::port__ROOT__bb3__mcu__led_xg.addInternalPort(staticallocated::iport__ROOT__bb3__mcu__led_xg);

    staticallocated::port__ROOT__bb3__mcu__led_xb.addInternalPort(staticallocated::iport__ROOT__bb3__mcu__led_xb);

    staticallocated::port__ROOT__bb3__mcu__microphone.addInternalPort(staticallocated::iport__ROOT__bb3__mcu__microphone);

    staticallocated::port__ROOT__bb3__mcu__big_xrx.addInternalPort(staticallocated::iport__ROOT__bb3__mcu__big_xrx);

    staticallocated::port__ROOT__bb3__mcu__big_xtx.addInternalPort(staticallocated::iport__ROOT__bb3__mcu__big_xtx);

    // Runtime init for Atom: Comp__ROOT__bb3__mcu
    // staticallocated::Comp__ROOT__bb3__mcu








    staticallocated::port__ROOT__bb3__led__receive_xr.addInternalPort(staticallocated::iport__ROOT__bb3__led__receive_xr);

    staticallocated::port__ROOT__bb3__led__receive_xg.addInternalPort(staticallocated::iport__ROOT__bb3__led__receive_xg);

    staticallocated::port__ROOT__bb3__led__receive_xb.addInternalPort(staticallocated::iport__ROOT__bb3__led__receive_xb);

    staticallocated::port__ROOT__bb3__led__light_xr.addInternalPort(staticallocated::iport__ROOT__bb3__led__light_xr);

    staticallocated::port__ROOT__bb3__led__light_xg.addInternalPort(staticallocated::iport__ROOT__bb3__led__light_xg);

    staticallocated::port__ROOT__bb3__led__light_xb.addInternalPort(staticallocated::iport__ROOT__bb3__led__light_xb);

    // Runtime init for Atom: Comp__ROOT__bb3__led
    // staticallocated::Comp__ROOT__bb3__led




    staticallocated::port__ROOT__bb3__microphone__external_xsound.addInternalPort(staticallocated::iport__ROOT__bb3__microphone__external_xsound);

    staticallocated::port__ROOT__bb3__microphone__transmission.addInternalPort(staticallocated::iport__ROOT__bb3__microphone__transmission);

    // Runtime init for Atom: Comp__ROOT__bb3__microphone
    // staticallocated::Comp__ROOT__bb3__microphone




    staticallocated::port__ROOT__bb3__port1__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port1__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port1__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port1__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port1__rx
    // staticallocated::Comp__ROOT__bb3__port1__rx




    staticallocated::port__ROOT__bb3__port1__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port1__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port1__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port1__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port1__tx
    // staticallocated::Comp__ROOT__bb3__port1__tx


    staticallocated::port__ROOT__bb3__port1__rx.addForwardPort(staticallocated::port__ROOT__bb3__port1__rx__from_xext);

    staticallocated::port__ROOT__bb3__port1__device_xinput.addForwardPort(staticallocated::port__ROOT__bb3__port1__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port1__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb3__port1__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port1__tx.addForwardPort(staticallocated::port__ROOT__bb3__port1__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb3__port1
    // staticallocated::Comp__ROOT__bb3__port1



    staticallocated::port__ROOT__bb3__port2__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port2__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port2__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port2__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port2__rx
    // staticallocated::Comp__ROOT__bb3__port2__rx




    staticallocated::port__ROOT__bb3__port2__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port2__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port2__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port2__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port2__tx
    // staticallocated::Comp__ROOT__bb3__port2__tx


    staticallocated::port__ROOT__bb3__port2__rx.addForwardPort(staticallocated::port__ROOT__bb3__port2__rx__from_xext);

    staticallocated::port__ROOT__bb3__port2__device_xinput.addForwardPort(staticallocated::port__ROOT__bb3__port2__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port2__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb3__port2__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port2__tx.addForwardPort(staticallocated::port__ROOT__bb3__port2__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb3__port2
    // staticallocated::Comp__ROOT__bb3__port2



    staticallocated::port__ROOT__bb3__port3__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port3__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port3__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port3__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port3__rx
    // staticallocated::Comp__ROOT__bb3__port3__rx




    staticallocated::port__ROOT__bb3__port3__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port3__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port3__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port3__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port3__tx
    // staticallocated::Comp__ROOT__bb3__port3__tx


    staticallocated::port__ROOT__bb3__port3__rx.addForwardPort(staticallocated::port__ROOT__bb3__port3__rx__from_xext);

    staticallocated::port__ROOT__bb3__port3__device_xinput.addForwardPort(staticallocated::port__ROOT__bb3__port3__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port3__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb3__port3__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port3__tx.addForwardPort(staticallocated::port__ROOT__bb3__port3__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb3__port3
    // staticallocated::Comp__ROOT__bb3__port3



    staticallocated::port__ROOT__bb3__port4__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port4__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port4__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port4__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port4__rx
    // staticallocated::Comp__ROOT__bb3__port4__rx




    staticallocated::port__ROOT__bb3__port4__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port4__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port4__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port4__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port4__tx
    // staticallocated::Comp__ROOT__bb3__port4__tx


    staticallocated::port__ROOT__bb3__port4__rx.addForwardPort(staticallocated::port__ROOT__bb3__port4__rx__from_xext);

    staticallocated::port__ROOT__bb3__port4__device_xinput.addForwardPort(staticallocated::port__ROOT__bb3__port4__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port4__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb3__port4__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port4__tx.addForwardPort(staticallocated::port__ROOT__bb3__port4__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb3__port4
    // staticallocated::Comp__ROOT__bb3__port4



    staticallocated::port__ROOT__bb3__port5__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port5__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port5__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port5__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port5__rx
    // staticallocated::Comp__ROOT__bb3__port5__rx




    staticallocated::port__ROOT__bb3__port5__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port5__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port5__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port5__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port5__tx
    // staticallocated::Comp__ROOT__bb3__port5__tx


    staticallocated::port__ROOT__bb3__port5__rx.addForwardPort(staticallocated::port__ROOT__bb3__port5__rx__from_xext);

    staticallocated::port__ROOT__bb3__port5__device_xinput.addForwardPort(staticallocated::port__ROOT__bb3__port5__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port5__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb3__port5__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port5__tx.addForwardPort(staticallocated::port__ROOT__bb3__port5__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb3__port5
    // staticallocated::Comp__ROOT__bb3__port5



    staticallocated::port__ROOT__bb3__port6__rx__to_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port6__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port6__rx__from_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port6__rx__from_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port6__rx
    // staticallocated::Comp__ROOT__bb3__port6__rx




    staticallocated::port__ROOT__bb3__port6__tx__from_xdevice.addInternalPort(staticallocated::iport__ROOT__bb3__port6__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port6__tx__to_xext.addInternalPort(staticallocated::iport__ROOT__bb3__port6__tx__to_xext);

    // Runtime init for Atom: Comp__ROOT__bb3__port6__tx
    // staticallocated::Comp__ROOT__bb3__port6__tx


    staticallocated::port__ROOT__bb3__port6__rx.addForwardPort(staticallocated::port__ROOT__bb3__port6__rx__from_xext);

    staticallocated::port__ROOT__bb3__port6__device_xinput.addForwardPort(staticallocated::port__ROOT__bb3__port6__rx__to_xdevice);

    staticallocated::port__ROOT__bb3__port6__device_xoutput.addForwardPort(staticallocated::port__ROOT__bb3__port6__tx__from_xdevice);

    staticallocated::port__ROOT__bb3__port6__tx.addForwardPort(staticallocated::port__ROOT__bb3__port6__tx__to_xext);

    // Runtime init for Compound: Comp__ROOT__bb3__port6
    // staticallocated::Comp__ROOT__bb3__port6

    staticallocated::port__ROOT__bb3__r.addForwardPort(staticallocated::port__ROOT__bb3__led__light_xr);

    staticallocated::port__ROOT__bb3__g.addForwardPort(staticallocated::port__ROOT__bb3__led__light_xg);

    staticallocated::port__ROOT__bb3__b.addForwardPort(staticallocated::port__ROOT__bb3__led__light_xb);

    staticallocated::port__ROOT__bb3__sound_xmeasured.addForwardPort(staticallocated::port__ROOT__bb3__microphone__external_xsound);

    staticallocated::port__ROOT__bb3__rx1.addForwardPort(staticallocated::port__ROOT__bb3__port1__rx);

    staticallocated::port__ROOT__bb3__rx2.addForwardPort(staticallocated::port__ROOT__bb3__port2__rx);

    staticallocated::port__ROOT__bb3__rx3.addForwardPort(staticallocated::port__ROOT__bb3__port3__rx);

    staticallocated::port__ROOT__bb3__rx4.addForwardPort(staticallocated::port__ROOT__bb3__port4__rx);

    staticallocated::port__ROOT__bb3__rx5.addForwardPort(staticallocated::port__ROOT__bb3__port5__rx);

    staticallocated::port__ROOT__bb3__rx6.addForwardPort(staticallocated::port__ROOT__bb3__port6__rx);

    staticallocated::port__ROOT__bb3__tx1.addForwardPort(staticallocated::port__ROOT__bb3__port1__tx);

    staticallocated::port__ROOT__bb3__tx2.addForwardPort(staticallocated::port__ROOT__bb3__port2__tx);

    staticallocated::port__ROOT__bb3__tx3.addForwardPort(staticallocated::port__ROOT__bb3__port3__tx);

    staticallocated::port__ROOT__bb3__tx4.addForwardPort(staticallocated::port__ROOT__bb3__port4__tx);

    staticallocated::port__ROOT__bb3__tx5.addForwardPort(staticallocated::port__ROOT__bb3__port5__tx);

    staticallocated::port__ROOT__bb3__tx6.addForwardPort(staticallocated::port__ROOT__bb3__port6__tx);





























    // Runtime init for Compound: Comp__ROOT__bb3
    // staticallocated::Comp__ROOT__bb3





























































































    // Runtime init for Compound: Comp__ROOT
    // staticallocated::Comp__ROOT

    // Finished: Comp__ROOT
    return &(staticallocated::Comp__ROOT);
}

bool isSerializeEnabled() {
    return false;
}

void serialize(char **cbuf __attribute__((unused)), size_t *clen __attribute__((unused))){
    assert(false);
}

void deserialize(const char *buf __attribute__((unused)), size_t len __attribute__((unused))){
    assert(false);
}
