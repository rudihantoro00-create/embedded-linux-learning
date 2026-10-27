//#pragma once//也可以这种格式
#ifndef CAMERA_H
#define CAMERA_H


// 类、对象、构造函数、析构函数
/*private：外部代码不能直接访问成员变量 value。
public：外部代码可以使用公开的成员函数。
Sensor(int v)：构造函数，创建对象时自动执行。
~Sensor()：析构函数，对象生命周期结束时自动执行。*/

class Camera
{
private:
    int fps;

public:
    Camera(int f);
    ~Camera();

    void showFPS();
};



#endif