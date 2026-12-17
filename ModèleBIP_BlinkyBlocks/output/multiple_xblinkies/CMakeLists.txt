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




# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/multiple_blinkies.bip:13:4
list(APPEND TYPE_FILES include/multiple_xblinkies/CT__multiple_xblinkies__singleBlinky.hpp src/multiple_xblinkies/CT__multiple_xblinkies__singleBlinky.cpp)


# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/multiple_blinkies.bip:36:4
list(APPEND TYPE_FILES include/multiple_xblinkies/CT__multiple_xblinkies__ThreeBlinkiesInLine.hpp src/multiple_xblinkies/CT__multiple_xblinkies__ThreeBlinkiesInLine.cpp)


# /home/AD/parusthu/DossierPartage/TP_SC/ModèleBIP_BlinkyBlocks/multiple_blinkies.bip:6:4
list(APPEND TYPE_FILES include/multiple_xblinkies/ConnT__multiple_xblinkies__intstopper_xt.hpp src/multiple_xblinkies/ConnT__multiple_xblinkies__intstopper_xt.cpp)


list (APPEND PORT_FILES src/multiple_xblinkies/Inter__multiple_xblinkies__intstopper_xt.cpp 
                        include/multiple_xblinkies/Inter__multiple_xblinkies__intstopper_xt.hpp)

list (APPEND PORT_FILES src/multiple_xblinkies/InterV__multiple_xblinkies__intstopper_xt.cpp 
                        include/multiple_xblinkies/InterV__multiple_xblinkies__intstopper_xt.hpp)

include_directories("include")
add_library(pack__multiple_xblinkies 
                      ${TYPE_FILES}
                      ${PORT_FILES}
                      ${EXTRA_SRC}
                      ${EXTRA_OBJ})
