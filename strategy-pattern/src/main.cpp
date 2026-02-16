#include "../include/duck/MallardDuck.h"
#include "../include/duck/RedheadDuck.h"
#include "../include/duck/RubberDuck.h"
#include "../include/duck/DecoyDuck.h"
#include "../include/duck/ModelDuck.h"
#include "../include/hunter/Hunter.h"

#include "../include/fly/FlyRocketPowered.h"

int main() {
    Duck* mallard = new MallardDuck();
    Duck* redhead = new RedheadDuck();
    Duck* rubber = new RubberDuck();
    Duck* decoy = new DecoyDuck();
    Duck* model = new ModelDuck();
    Hunter* hunter = new Hunter();

    mallard->display();
    mallard->quack();
    mallard->swim();
    mallard->fly();

    std::cout << "-----" << std::endl;

    redhead->display();
    redhead->quack();
    redhead->swim();
    redhead->fly();

    std::cout << "-----" << std::endl;

    rubber->display();
    rubber->quack();
    rubber->swim();
    rubber->fly();

    std::cout << "-----" << std::endl;

    decoy->display();
    decoy->quack();
    decoy->swim();
    decoy->fly();

    std::cout << "-----" << std::endl;

    model->display();
    model->quack();
    model->swim();
    model->fly();
    model->setFlyBehavior(new FlyRocketPowered());
    model->fly();

    std::cout << "-----" << std::endl;

    hunter->imitatingDuckCall();

    delete mallard;
    delete redhead;
    delete rubber;
    delete decoy;
    delete model;
    delete hunter;

    return 0;
}
