#ifndef BLINKY_PT____BLINKY____BLINKYPORT__XRCV__XT_HPP_
#define BLINKY_PT____BLINKY____BLINKYPORT__XRCV__XT_HPP_

// /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:27:4
// include package "master" header
#include <blinky.hpp>

#include <Port.hpp>

// User include given in @cpp annotation
#include <printing.hpp>
#include <blinky_processes.hpp>

class PT__blinky__blinkyport_xrcv_xt : public virtual Port{

public:
    PT__blinky__blinkyport_xrcv_xt(const string &name, const ExportType& type);
    ~PT__blinky__blinkyport_xrcv_xt();
};
#endif // BLINKY_PT____BLINKY____BLINKYPORT__XRCV__XT_HPP_
