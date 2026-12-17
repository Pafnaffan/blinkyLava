#include "blinky_processes.hpp"


void init_process(
    int& rx1,int& rx2,int& rx3,int& rx4,int& rx5,int& rx6,
    int& tx1,int& tx2,int& tx3,int& tx4,int& tx5,int& tx6,
    int& r, int& g, int& b, int& sound
){
    rx1 = rx2 = rx3 = rx4 = rx5 = rx6 = -1; // -1 is the default value when no
    tx1 = tx2 = tx3 = tx4 = tx5 = tx6 = -1; // data has already been transmitted
    sound = -1;
    r = g = b = 0; // Lights start off
    

}

void loop_process(
    int rx1,int rx2,int rx3,int rx4,int rx5,int rx6,
    int& tx1,int& tx2,int& tx3,int& tx4,int& tx5,int& tx6,
    int& r, int& g, int& b, int sound
){
    // Hypothesis :
    // Blinkies are connected in line
    // Blinkies only receive data from their left neighbor (rx1)
    // Blinkies only transmit data to their right neighbor (tx2)
    // Other ports are ignored
    // Sound is ignored for this application
    // integer transmitted correspond to a grayscale value between 1 and 255
    // -1 is the default value transmitted when no grayscale is specified
    // only the leftmost blinky choses a grayscale value and transmit it to the next blinkies
    // we assume the value of a non connected serial port will be 0
    int increment = 10;

    if (rx1 == 0){
        // leftmost blinky
        // update the color of the blinky
        r = g = b = (r+increment)%255+1;
    } else {
        // other blinky
        r = g = b = rx1;
    }
    // transmit the value to the next blinky
        tx2 = r;
}

double cast_as_float(int n){
    return (float)n;
}