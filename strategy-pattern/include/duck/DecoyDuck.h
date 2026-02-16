#ifndef DECOY_DUCK_H
#define DECOY_DUCK_H

#include "Duck.h"
#include "fly/FlyNoWay.h"
#include "quack/MuteQuack.h"

class DecoyDuck : public Duck {
public:

    DecoyDuck () {
        flyBehavior = new FlyNoWay();
        quackBehavior = new MuteQuack();
    }

    void display() const override {
        std::cout << "I'm a Decoy duck" << std::endl;
    }
};

#endif
