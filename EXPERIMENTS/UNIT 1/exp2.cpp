// Unit I - Exp 2: Rectangle class, functions inside and outside the class
#include <iostream>
using namespace std;
 
class Rectangle {
private:
    float length, breadth;
 
public:
    // defined inside the class
    void accept() {
        cout << "Enter length: ";
        cin >> length;
        cin>>breadth;
    }
 
    // declared here, defined outside
    float area();
    float perimeter();
    void display();
};
 
float Rectangle::area() {
    return length * breadth;
}
 
float Rectangle::perimeter() {
    return 2 * (length + breadth);
}
 
void Rectangle::display() {
    cout << "Area = " << area() << endl;
    cout << "Perimeter = " << perimeter() << endl;
}
 
int main() {
    Rectangle r;
    r.accept();
    r.display();
    return 0;
}
