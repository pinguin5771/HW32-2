#pragma once
#include "Bird.h"

namespace Animals
{
    namespace Birds
    {
        namespace Domestic
        {
            class Duck : public Bird
            {
            public:
                Duck() {};
                virtual ~Duck() override {};

                virtual void makeSound()const {
                    cout << "Duck: Quack!";
                }
            };
        }
    }
}