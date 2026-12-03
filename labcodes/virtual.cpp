#include <iostream>
using namespace std;

class Animal {
public:
    // virtual function
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog says: Woof" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() {
        cout << "Cat says: Meow" << endl;
    }
};

int main() {
    Animal *ptr;      // base class pointer
    Dog d;
    Cat c;

    ptr = &d;         // points to Dog object
    ptr->sound();

    ptr = &c;         // points to Cat object
    ptr->sound();

    return 0;
}
