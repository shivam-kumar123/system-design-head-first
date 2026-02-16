#ifndef SQUEAK_H
#define SQUEAK_H

#include <iostream>
#include "QuackBehavior.h"

class Squeak : public QuackBehavior {
public:
    void quack () override {
        std::cout << "Squeaking !" << std::endl;
    } 
};

#endif
