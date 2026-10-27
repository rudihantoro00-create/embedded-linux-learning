#include <iostream>
#include"Sensor.h"

 Sensor::Sensor(int v):value(v)
    {
        std::cout << "Sensor created\n";
    }

  Sensor::~Sensor()
    {
        std::cout << "Sensor destroyed\n";
    }

void Sensor::print()
    {
        std::cout << "Value = " << value << '\n';
    }