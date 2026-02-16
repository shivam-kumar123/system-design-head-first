#ifndef DUCK_H
#define DUCK_H

#include <iostream>
#include "fly/FlyBehavior.h"
#include "quack/QuackBehavior.h"

class Duck {
public:
    FlyBehavior* flyBehavior;
    QuackBehavior* quackBehavior;

    virtual ~Duck() {
        delete flyBehavior;
        delete quackBehavior;
    }
    virtual void display() const = 0;

    void fly () const {
        flyBehavior -> fly();
    }

    void quack () const {
        quackBehavior -> quack();
    }

    virtual void swim() const {
        std::cout << "All ducks float, even decoys!" << std::endl;
    }

    void setFlyBehavior (FlyBehavior* fb) {
        delete flyBehavior;
        flyBehavior = fb;
    }

    void setQuackBehavior (QuackBehavior* qb) {
        delete quackBehavior;
        quackBehavior = qb;
    }
};

#endif
