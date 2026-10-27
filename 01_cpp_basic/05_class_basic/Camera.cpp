#include <iostream>
#include "Camera.h"



Camera::Camera(int f) : fps(f)
{
    std::cout << "Camera created\n";
}

Camera:: ~Camera()
{

        std::cout<<"Camera destroy\n";
}
void Camera::showFPS()
     {

        std::cout<<"Camera fps="<<fps<<'\n';

     }

