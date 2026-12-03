// Unit II - Exp 1: Default and parameterized constructors
#include <iostream>
#include <string>
using namespace std;
 
class Employee {
    string name;
    float salary, bonus;
 
public:
    Employee() {                        // default constructor
        name = "Unknown";
        salary = 20000;
        bonus = 2000;
    }
 
    Employee(string n, float s, float b) {   // parameterized constructor
        name = n;
        salary = s;
        bonus = b;
    }
 
    void display() {
        cout << "\nName: " << name << endl;
        cout << "Salary: " << salary << endl;
        cout << "Bonus: " << bonus << endl;
        cout << "Total salary: " << salary + bonus << endl;
    }
};
 
int main() {
    Employee e1;
    Employee e2("Rahul", 35000, 5000);
    e1.display();
    e2.display();
    return 0;
}
