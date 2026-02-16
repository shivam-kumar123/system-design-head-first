#ifndef HUNTER_H
#define HUNTER_H

#include <iostream>
#include "quack/QuackBehavior.h"
#include "quack/Quack.h"

class Hunter {
public:
    QuackBehavior* quackBehavior;

    Hunter() {
        quackBehavior = new Quack();
    }

    void imitatingDuckCall() {
        std::cout << "Hunter Imitating ";
        quackBehavior->quack();
    }

    virtual ~Hunter() {
        delete quackBehavior;
    }
};

#endif