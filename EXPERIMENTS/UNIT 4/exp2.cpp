#include <iostream>
using namespace std;
 
class Shape {
public:
    virtual void area() {
        cout << "Area of shape" << endl;
    }
    virtual ~Shape() { }
};
class Circle : public Shape {
public:
    void area() {
        cout << "Area of circle (r=5): " << 3.14 * 5 * 5 << endl;
    }
};
class Square : public Shape {
public:
    void area() {
        cout << "Area of square (side=4): " << 4 * 4 << endl;
    }
};
 
int main() {
    Shape *ptr;
    Circle c;
    Square s;
 
    ptr = &c;
    ptr->area();     // decided at run time
 
    ptr = &s;
    ptr->area();
    return 0;
