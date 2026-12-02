#include <vector>
#include <fstream>
#include <iostream>
#include "SensorData.h"
int calculateSum(const std::vector<int>& vlaue)
{
 int sum=0;

 for(int num:vlaue)
 {
    sum+=num;

 }
return  sum;
 
    // 计算总和
}
bool loadSensorData(std::vector<int>& sensorValues)
{
    std::ifstream file("sensor_data.txt");

    if (!file.is_open())
    {
        std::cout << "Failed to open file\n";
        return false;
    }

        int value=0;
       while (file >> value)           //吧file中数据赋值给value
    {
        sensorValues.push_back(value);
    }
    // 在这里完成读取数据的循环
    return true;
}