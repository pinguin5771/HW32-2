#pragma once
#include "Animal.h"

namespace Animals
{
    namespace Wild
    {
        class Lion :
            public Animal
        {
        public:
            Lion() {};
            virtual ~Lion() override {};

            virtual void makeSound()const {
                cout << "Lion: Roar!";
            }
        };
    }
}