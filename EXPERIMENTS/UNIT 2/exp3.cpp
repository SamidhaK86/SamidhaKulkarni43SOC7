//Exp 2 a) Static members-
#include <iostream>
using namespace std;

class Test {
    static int count;
public:
    Test() {
        count++;
    }
    static void show() {
        cout << "Objects = " << count << endl;
    }
};
int Test::count = 0;

int main() {
    Test t1, t2;
    Test.show();
    return 0;
}

//b)Friend function
#include <iostream>
using namespace std;

class B;                          // batata hai ki B aage aayegi

class A {
    int x = 10;
    friend void compare(A, B);
};

class B {
    int y = 20;
    friend void compare(A, B);
};

void compare(A a, B b) {
    if (a.x > b.y)
        cout << "A is greater";
    else
        cout << "B is greater";
}

int main() {
    A a;
    B b;
    compare(a, b);
    return 0;
}


//c) Friend class
#include <iostream>
using namespace std;

class A {
    int x = 10;
    friend class B;
};

class B {
public:
    void show(A a) {
        cout << "x = " << a.x;
    }
};

int main() {
    A a;
    B b;
    b.show(a);
    return 0;
}
