#ifndef FLY_WITH_WINGS_H
#define FLY_WITH_WINGS_H

#include <iostream>
#include "FlyBehavior.h"

class FlyWithWings : public FlyBehavior {
public:
    void fly () override {
        std::cout << "Flying with wings ~Z~" << std::endl;
    }
};

#endif
