#ifndef __PROCESSES_HPP__
#define __PROCESSES_HPP__

/*
    Every parameter serves as output parameter since 
    all data must be initialized
*/
void init_process(int& rx1,int& rx2,int& rx3,int& rx4,int& rx5,int& rx6,
    int& tx1,int& tx2,int& tx3,int& tx4,int& tx5,int& tx6,
    int& r, int& g, int& b, int& sound);


/*
    Only TXs, r, g and b are passed as reference because
    these are the data that is write accessible, 
    other data is read-only
*/
void loop_process(int rx1,int rx2,int rx3,int rx4,int rx5,int rx6,
    int& tx1,int& tx2,int& tx3,int& tx4,int& tx5,int& tx6,
    int& r, int& g, int& b, int sound);

/*
    Side remark : BIP floating point values are actually double precision floats
*/
double cast_as_float(int n);

#endif // __PROCESSES_HPP__
