#include <iostream>
//这代码是代表空指针


int main()
{

    int* p = nullptr;//p 当前没有指向任何对象
    int sensorValue = 50;
   
    if( p==nullptr)
    {

        std::cout<<"传感器未连接"<<'\n';
        std::cout << "dizhi" <<p<< '\n';
    }
     p=&sensorValue;
    if(p)
    {
        //  std::cout<<"传感器数据="<<sensorValue;
        std::cout << "传感器=" <<*p<< '\n';
       

    }

return 0;


}

