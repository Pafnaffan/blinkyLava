#start
cmake_minimum_required(VERSION 3.5)

##set(ATOM_FILES)
##set(COMPOUND_FILES)
set(PORT_FILES)
set(TYPE_FILES)
##set(CONNECTOR_FILES)

set(EXTRA_SRC)
set(EXTRA_OBJ)

# user include dir
include_directories(/home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/.)

# for @cpp(src="...") extra files
list(APPEND EXTRA_SRC /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/./printing.cpp)
list(APPEND EXTRA_SRC /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/./blinky_processes.cpp)



# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:80:4
list(APPEND TYPE_FILES include/blinky/AT__blinky__serialRX_xt.hpp src/blinky/AT__blinky__serialRX_xt.cpp)


# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:93:4
list(APPEND TYPE_FILES include/blinky/AT__blinky__serialTX_xt.hpp src/blinky/AT__blinky__serialTX_xt.cpp)


# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:154:4
list(APPEND TYPE_FILES include/blinky/AT__blinky__microphone_xt.hpp src/blinky/AT__blinky__microphone_xt.cpp)


# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:168:4
list(APPEND TYPE_FILES include/blinky/AT__blinky__led_xt.hpp src/blinky/AT__blinky__led_xt.cpp)


# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:195:4
list(APPEND TYPE_FILES include/blinky/AT__blinky__mcu_xt.hpp src/blinky/AT__blinky__mcu_xt.cpp)


# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:106:4
list(APPEND TYPE_FILES include/blinky/CT__blinky__serialport_xt.hpp src/blinky/CT__blinky__serialport_xt.cpp)


# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:287:4
list(APPEND TYPE_FILES include/blinky/CT__blinky__BlinkyBlock.hpp src/blinky/CT__blinky__BlinkyBlock.cpp)


# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:33:4
list(APPEND TYPE_FILES include/blinky/ConnT__blinky__flow1int_xt.hpp src/blinky/ConnT__blinky__flow1int_xt.cpp)


list (APPEND PORT_FILES src/blinky/Inter__blinky__flow1int_xt.cpp 
                        include/blinky/Inter__blinky__flow1int_xt.hpp)

list (APPEND PORT_FILES src/blinky/InterV__blinky__flow1int_xt.cpp 
                        include/blinky/InterV__blinky__flow1int_xt.hpp)

# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:40:4
list(APPEND TYPE_FILES include/blinky/ConnT__blinky__flow6x1to1x6int_xt.hpp src/blinky/ConnT__blinky__flow6x1to1x6int_xt.cpp)


list (APPEND PORT_FILES src/blinky/Inter__blinky__flow6x1to1x6int_xt.cpp 
                        include/blinky/Inter__blinky__flow6x1to1x6int_xt.hpp)

list (APPEND PORT_FILES src/blinky/InterV__blinky__flow6x1to1x6int_xt.cpp 
                        include/blinky/InterV__blinky__flow6x1to1x6int_xt.hpp)

# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:60:4
list(APPEND TYPE_FILES include/blinky/ConnT__blinky__flow1x6to6x1int_xt.hpp src/blinky/ConnT__blinky__flow1x6to6x1int_xt.cpp)


list (APPEND PORT_FILES src/blinky/Inter__blinky__flow1x6to6x1int_xt.cpp 
                        include/blinky/Inter__blinky__flow1x6to6x1int_xt.hpp)

list (APPEND PORT_FILES src/blinky/InterV__blinky__flow1x6to6x1int_xt.cpp 
                        include/blinky/InterV__blinky__flow1x6to6x1int_xt.hpp)

# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:27:4
list(APPEND TYPE_FILES include/blinky/PT__blinky__blinkyport_xrcv_xt.hpp src/blinky/PT__blinky__blinkyport_xrcv_xt.cpp)


list (APPEND PORT_FILES src/blinky/ConnPort__blinky__blinkyport_xrcv_xt.cpp
                        include/blinky/ConnPort__blinky__blinkyport_xrcv_xt.hpp)

list (APPEND PORT_FILES src/blinky/CpndEPort__blinky__blinkyport_xrcv_xt.cpp 
                        include/blinky/CpndEPort__blinky__blinkyport_xrcv_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomEPort__blinky__blinkyport_xrcv_xt.cpp 
                        include/blinky/AtomEPort__blinky__blinkyport_xrcv_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomIPort__blinky__blinkyport_xrcv_xt.cpp
                        include/blinky/AtomIPort__blinky__blinkyport_xrcv_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomExternalPort__blinky__blinkyport_xrcv_xt.cpp
                        include/blinky/AtomExternalPort__blinky__blinkyport_xrcv_xt.hpp)

list (APPEND PORT_FILES src/blinky/PV__blinky__blinkyport_xrcv_xt.cpp
                        include/blinky/PV__blinky__blinkyport_xrcv_xt.hpp)

list (APPEND PORT_FILES src/blinky/QPR__blinky__blinkyport_xrcv_xt.cpp
                        include/blinky/QPR__blinky__blinkyport_xrcv_xt.hpp)

# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:28:4
list(APPEND TYPE_FILES include/blinky/PT__blinky__blinkyport_xsnd_xt.hpp src/blinky/PT__blinky__blinkyport_xsnd_xt.cpp)


list (APPEND PORT_FILES src/blinky/ConnPort__blinky__blinkyport_xsnd_xt.cpp
                        include/blinky/ConnPort__blinky__blinkyport_xsnd_xt.hpp)

list (APPEND PORT_FILES src/blinky/CpndEPort__blinky__blinkyport_xsnd_xt.cpp 
                        include/blinky/CpndEPort__blinky__blinkyport_xsnd_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomEPort__blinky__blinkyport_xsnd_xt.cpp 
                        include/blinky/AtomEPort__blinky__blinkyport_xsnd_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomIPort__blinky__blinkyport_xsnd_xt.cpp
                        include/blinky/AtomIPort__blinky__blinkyport_xsnd_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomExternalPort__blinky__blinkyport_xsnd_xt.cpp
                        include/blinky/AtomExternalPort__blinky__blinkyport_xsnd_xt.hpp)

list (APPEND PORT_FILES src/blinky/PV__blinky__blinkyport_xsnd_xt.cpp
                        include/blinky/PV__blinky__blinkyport_xsnd_xt.hpp)

list (APPEND PORT_FILES src/blinky/QPR__blinky__blinkyport_xsnd_xt.cpp
                        include/blinky/QPR__blinky__blinkyport_xsnd_xt.hpp)

# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:30:4
list(APPEND TYPE_FILES include/blinky/PT__blinky__port1int_xt.hpp src/blinky/PT__blinky__port1int_xt.cpp)


list (APPEND PORT_FILES src/blinky/ConnPort__blinky__port1int_xt.cpp
                        include/blinky/ConnPort__blinky__port1int_xt.hpp)

list (APPEND PORT_FILES src/blinky/CpndEPort__blinky__port1int_xt.cpp 
                        include/blinky/CpndEPort__blinky__port1int_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomEPort__blinky__port1int_xt.cpp 
                        include/blinky/AtomEPort__blinky__port1int_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomIPort__blinky__port1int_xt.cpp
                        include/blinky/AtomIPort__blinky__port1int_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomExternalPort__blinky__port1int_xt.cpp
                        include/blinky/AtomExternalPort__blinky__port1int_xt.hpp)

list (APPEND PORT_FILES src/blinky/PV__blinky__port1int_xt.cpp
                        include/blinky/PV__blinky__port1int_xt.hpp)

list (APPEND PORT_FILES src/blinky/QPR__blinky__port1int_xt.cpp
                        include/blinky/QPR__blinky__port1int_xt.hpp)

# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/blinky.bip:31:4
list(APPEND TYPE_FILES include/blinky/PT__blinky__internal_xport_xt.hpp src/blinky/PT__blinky__internal_xport_xt.cpp)


list (APPEND PORT_FILES src/blinky/ConnPort__blinky__internal_xport_xt.cpp
                        include/blinky/ConnPort__blinky__internal_xport_xt.hpp)

list (APPEND PORT_FILES src/blinky/CpndEPort__blinky__internal_xport_xt.cpp 
                        include/blinky/CpndEPort__blinky__internal_xport_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomEPort__blinky__internal_xport_xt.cpp 
                        include/blinky/AtomEPort__blinky__internal_xport_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomIPort__blinky__internal_xport_xt.cpp
                        include/blinky/AtomIPort__blinky__internal_xport_xt.hpp)

list (APPEND PORT_FILES src/blinky/AtomExternalPort__blinky__internal_xport_xt.cpp
                        include/blinky/AtomExternalPort__blinky__internal_xport_xt.hpp)

list (APPEND PORT_FILES src/blinky/PV__blinky__internal_xport_xt.cpp
                        include/blinky/PV__blinky__internal_xport_xt.hpp)

list (APPEND PORT_FILES src/blinky/QPR__blinky__internal_xport_xt.cpp
                        include/blinky/QPR__blinky__internal_xport_xt.hpp)

include_directories("include")
add_library(pack__blinky 
                      ${TYPE_FILES}
                      ${PORT_FILES}
                      ${EXTRA_SRC}
                      ${EXTRA_OBJ})
