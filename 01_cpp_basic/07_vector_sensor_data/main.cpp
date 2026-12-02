#include <vector>
#include <fstream>
#include <iostream>
#include "SensorData.h"

/*
    本节收获：<< 和 >> 不单纯代表屏幕输出和键盘输入，而是在这里分别用于向输出流写数据、从输入流读取数据。
    例如cout<<value表示从变量的数据输出给外部（屏幕或者其他）
    而 cin>> value表示数据从cin（键盘）输出给变量value，所以代表的数据输出的方向
    而file >> value，则是表示文件中的数据输出给变量

    std 是 C++ 标准库的命名空间。标准库提供了许多我们经常使用的工具，例如输入输出、字符串、动态数组和文件读写。
    你可以把 std:: 理解成：告诉编译器，我要使用 C++ 标准库里的这个名字。

*/



int main()
{
    double average;
    std::vector<int> sensorValues;
    if( !loadSensorData(sensorValues))       
    {
        return 1;

    }
    if(sensorValues.empty()) //容器为空（empty）
    {
        std::cout << "No sensor data\n";
        return 0;

    }
  
         average=( double(calculateSum(sensorValues)))/(sensorValues.size());
        std::cout<<average<<'\n';
    

    
    return 0;
}