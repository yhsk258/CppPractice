#include <iostream>
using namespace std;

// 基类：Vehicle（车辆）
class Vehicle {
public:
    void drive() {
        cout << "Driving the vehicle" << endl;
    }
};

// 派生类：Car（汽车）
class Car : public Vehicle {
public:
    void honk() {
        cout << "Car horn: Beep beep!" << endl;
    }
};

int main() {
    // 创建派生类对象
    
    Car myCar;
    // 使用继承的 drive() 方法
    myCar.drive();
    
    // 使用派生类的 honk() 方法
    myCar.honk();
    
    return 0;
}
