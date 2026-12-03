// Unit I - Exp 1: Student class, accept/display details and calculate result
#include <iostream>
#include <string>
using namespace std;
 
class Student {
    int roll;
    string name;
    float marks[3];
 
public:
    void accept() {
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter name: ";
        cin >> ws;              
        getline(cin, name);
        cout << "Enter marks of 3 subjects (out of 100): ";
        for (int i = 0; i < 3; i++)
            cin >> marks[i];
    }
 
    void display() {
        float total = 0;
        bool pass = true;
        for (int i = 0; i < 3; i++) {
            total += marks[i];
            if (marks[i] < 40)
                pass = false;
        }
        cout << "\nRoll No: " << roll << endl;
        cout << "Name: " << name << endl;
        cout << "Total: " << total << endl;
        cout << "Percentage: " << total / 3 << "%" << endl;
        cout << "Result: " << (pass ? "PASS" : "FAIL") << endl;
    }
};
 
int main() {
    Student s;
    s.accept();
    s.display();
    return 0;
}
