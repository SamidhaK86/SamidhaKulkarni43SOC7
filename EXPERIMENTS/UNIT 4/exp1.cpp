#include <iostream>
using namespace std;
 
class Calculator {
public:
    int add(int a, int b) { 
      return a + b; 
    }

    int add(int a, int b, int c) {
      return a + b + c;
    }

    double add(double a, double b) {
      return a + b; }
};
 


class Distance {
    int meter;

public:
    void accept() {
        cout << "Enter distance: ";
        cin >> meter;
    }

    Distance operator+(Distance d) {
        Distance temp;
        temp.meter = meter + d.meter;
        return temp;
    }

    void display() {
        cout << "Total distance = " << meter << " meters";
    }
};



 
int main() {
    Calculator c;
    cout << c.add(2, 3) << endl;
    cout << c.add(2, 3, 4) << endl;
    cout << c.add(2.5, 3.1) << endl;
 
    Distance d1, d2, d3;
    cout << "Enter first distance:" << endl;
    d1.accept();
    cout << "Enter second distance:" << endl;
    d2.accept();
    d3 = d1 + d2;
    d3.display();

    return 0;
}
