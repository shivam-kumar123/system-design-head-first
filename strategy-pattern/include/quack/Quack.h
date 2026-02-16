#ifndef QUACK_H
#define QUACK_H

#include <iostream>
#include "QuackBehavior.h"

class Quack : public QuackBehavior {
public:
    void quack () override {
        std::cout << "Quacking !" << std::endl;
    } 
};

#endif
