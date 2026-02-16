#ifndef MUTE_QUACK_H
#define MUTE_QUACK_H

#include <iostream>
#include "QuackBehavior.h"

class MuteQuack : public QuackBehavior {
public:
    void quack () override {
        std::cout << "<< Silence !>>" << std::endl;
    } 
};

#endif
