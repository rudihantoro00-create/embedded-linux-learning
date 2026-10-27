#include <iostream>



/*本节内容：
int& x：通过引用访问原来的变量，可以修改原变量。
const int& x：通过引用读取数据，但不能通过 x 修改它。
change(a)：把 a 作为实参传给函数，函数内部修改 x 会影响 a。*/

 void print( const int& x) //不能修改x，该函数作用只是为了读取某个大数据
 {
    std::cout << "x = " << x << std::endl;

 }
void update(int& value)  //不复制可以修改外部变量
{

    value=100; 
}


int main()
{
    int sensorValue = 10;
    print(sensorValue);
    update(sensorValue);
    print(sensorValue);
    

    return 0;
}
