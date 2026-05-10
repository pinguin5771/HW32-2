#pragma once
#include "Animal.h"

namespace Animals
{
    namespace Wild
    {
        class Dog :
            public Animal
        {
        public:
            Dog() {};
            virtual ~Dog() override {};

            virtual void makeSound()const {
                cout << "Dog: Woof!";
            }
        };
    }
}