#ifndef MALLARD_DUCK_H
#define MALLARD_DUCK_H

#include "Duck.h"
#include "fly/FlyWithWings.h"
#include "quack/Quack.h"

class MallardDuck : public Duck {
public:

    MallardDuck () {
        flyBehavior = new FlyWithWings();
        quackBehavior = new Quack();
    }

    void display() const override {
        std::cout << "I'm a Mallard duck" << std::endl;
    }
};

#endif
