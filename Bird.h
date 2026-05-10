#pragma once
#include "Animal.h"
namespace Animals
{
    namespace Birds
    {
        class Bird :
            public Animal
        {
        public:
            Bird() {};
            virtual ~Bird() override {};

            virtual void makeSound()const = 0;
        };
    }
}