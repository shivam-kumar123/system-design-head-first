#ifndef FLY_NO_WAY_H
#define FLY_NO_WAY_H

#include <iostream>
#include "FlyBehavior.h"

class FlyNoWay : public FlyBehavior {
public:
    void fly () override {
        std::cout << "Cannot Fly Z" << std::endl;
    } 
};

#endif
