#include <iostream>
using namespace std;
 
// Multiple inheritance
class Personal{
protected:
    string name;
};
class Salary {
protected:
    float salary;
};
class Employee : public Personal, public Salary {
public:
    void accept() {
        cout << "Enter name (one word) and salary: ";
        cin >> name >> salary;
    }
    void display() {
        cout << "Name: " << name << ", Salary: " << salary << endl;
    }
};
 
// Hierarchical inheritance
class Shape {
public:
    void message() { 
      cout << "This is a shape" << endl; 
    }
};
class Circle : public Shape {
public:
    void area(float r) {
        cout << "Area of circle: " << 3.14 * r * r << endl;
    }
};
class Rectangle : public Shape {
public:
    void area(float l, float b) {
        cout << "Area of rectangle: " << l * b << endl;
    }
};
 
int main() {
    Employee e;
    e.accept();
    e.display();
 
    Circle c;
    c.message();
    c.area(5);
 
    Rectangle r;
    r.message();
    r.area(4, 6);
    return 0;
}
