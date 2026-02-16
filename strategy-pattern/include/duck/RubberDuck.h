#ifndef RUBBER_DUCK_H
#define RUBBER_DUCK_H

#include "Duck.h"
#include "fly/FlyNoWay.h"
#include "quack/Squeak.h"

class RubberDuck : public Duck {
public:

    RubberDuck () {
        flyBehavior = new FlyNoWay();
        quackBehavior = new Squeak();
    }

    void display() const override {
        std::cout << "I'm a Rubber duck" << std::endl;
    }
};

#endif