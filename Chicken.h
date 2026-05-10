#pragma once
#include "Bird.h"

namespace Animals
{
    namespace Birds
    {
        namespace Domestic
        {
            class Chicken : public Bird
            {
            public:
                Chicken() {};
                virtual ~Chicken() override {};

                virtual void makeSound()const {
                    cout << "Chicken: Cluck!";
                }
            };
        }
    }
}