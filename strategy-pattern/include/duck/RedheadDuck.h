#ifndef REDHEAD_DUCK_H
#define REDHEAD_DUCK_H

#include "Duck.h"
#include "fly/FlyWithWings.h"
#include "quack/Quack.h"

class RedheadDuck : public Duck {
public:

    RedheadDuck () {
        flyBehavior = new FlyWithWings();
        quackBehavior = new Quack();
    }

    void display() const override {
        std::cout << "I'm a Redhead duck" << std::endl;
    }
};

#endif
