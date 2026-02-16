#ifndef FLY_ROCKET_POWERED_H
#define FLY_ROCKET_POWERED_H

#include <iostream>
#include "FlyBehavior.h"

class FlyRocketPowered : public FlyBehavior {
public:
    void fly () override {
        std::cout << "Flying with rocket power ~~~~~~~~~~Z~~~~~~~~~~" << std::endl;
    }
};

#endif
