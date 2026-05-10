#pragma once
#include "Animal.h"

namespace Animals
{
    namespace Wild
    {
        class Wolf :
            public Animal
        {
        public:
            Wolf() {};
            virtual ~Wolf() override {};

            virtual void makeSound()const {
                cout << "Wolf: Awooo!";
            }
        };
    }
}