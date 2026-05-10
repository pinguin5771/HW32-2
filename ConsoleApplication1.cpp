#include "Animal.h"
#include "Wolf.h"
#include "Dog.h"
#include "Lion.h"
#include "Bird.h"
#include "Chicken.h"
#include "Duck.h"
#include <vector>
#include <algorithm>


int main()
{

    std::vector<Animals::Animal*> animals;

    animals.push_back(new Animals::Wild::Wolf());
    animals.push_back(new Animals::Wild::Dog());
    animals.push_back(new Animals::Wild::Lion());
    animals.push_back(new Animals::Birds::Domestic::Chicken());
    animals.push_back(new Animals::Birds::Domestic::Duck());

    for (Animals::Animal* a : animals)
    {
        a->makeSound();
        std::cout << std::endl;
    }

    for (Animals::Animal* a : animals)
        delete a;

    return 0;
}