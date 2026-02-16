#ifndef MODEL_DUCK_H
#define MODEL_DUCK_H

#include "Duck.h"
#include "fly/FlyNoWay.h"
#include "quack/Quack.h"

class ModelDuck : public Duck {
public:

    ModelDuck () {
        flyBehavior = new FlyNoWay();
        quackBehavior = new Quack();
    }

    void display() const override {
        std::cout << "I'm a Model duck" << std::endl;
    }
};

#endif
