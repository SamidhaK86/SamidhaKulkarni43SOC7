// Unit III - Exp 1: Single and multilevel inheritance
#include <iostream>
using namespace std;
 
// Single inheritance
class Person {
public:
    void showPerson() {
        cout << "Name: Samidha, Age: 18" << endl;
    }
};
class Student : public Person {
public:
    void showStudent() {
        cout << "Course: B.Tech, Roll No: 43" << endl;
    }
};
 
// Multilevel inheritance
class Vehicle {
public:
    void start() { cout << "Vehicle" << endl; }
};
class Car : public Vehicle {
public:
    void drive() { cout << "Car" << endl; }
};
class ElectricCar : public Car {
public:
    void charge() { cout << "Electric car" << endl; }
};
 
int main() {
    cout << "--- Single Inheritance ---" << endl;
    Student s;
    s.showPerson();
    s.showStudent();
 
    cout << "\n--- Multilevel Inheritance ---" << endl;
    ElectricCar e;
    e.start();
    e.drive();
    e.charge();
    return 0;
}
