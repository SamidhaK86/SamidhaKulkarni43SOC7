// Unit II - Exp 2: Parameterized constructor, copy constructor, destructor
#include <iostream>
using namespace std;
 
class Book {
    string title, author;
    float price;
 
public:
    Book(string t, string a, float p) {
        title = t;
        author = a;
        price = p;
        cout << "Parameterized constructor called" << endl;
    }
 
    Book(const Book &b) {
        title = b.title;
        author = b.author;
        price = b.price;
        cout << "Copy constructor called" << endl;
    }
 
    ~Book() {
        cout << "Destructor called for " << title << endl;
    }
 
    void display() {
        cout << "Title: " << title << ", Author: " << author
             << ", Price: " << price << endl;
    }
};
 
int main() {
    Book b1("Harry Potter", "JK Rowling", 650);
    Book b2 = b1;                       
    cout << "Original: ";
    b1.display();
    cout << "Copy: ";
    b2.display();
    return 0;
}
