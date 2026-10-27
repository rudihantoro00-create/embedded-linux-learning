#include <iostream>
#include "Camera.h"
#include"Sensor.h"





int main()
{
   Camera camera(50);
   Sensor sensor(100);
   camera.showFPS();
    sensor.print();
    return 0;
}