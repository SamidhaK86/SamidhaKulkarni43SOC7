#include <iostream>
using namespace std;
 
class Product {
    string name;
    float price;
    int sales[12];      

public:
    void accept() {
        cout << "\nEnter product name (one word): ";
        cin >> name;
        cout << "Enter price per unit: ";
        cin >> price;
        cout << "Enter quantity sold in 12 months: ";
        for (int i = 0; i < 12; i++)
            cin >> sales[i];
    }
 
    int totalQuantity() {
        int total = 0;
        for (int i = 0; i < 12; i++)
            total += sales[i];
        return total;
    }
 
    void display() {
        cout << "\nProduct: " << name << endl;
        cout << "Price: " << price << endl;
        cout << "Total quantity sold: " << totalQuantity() << endl;
        cout << "Total bill: " << totalQuantity() * price << endl;
    }
};
 
int main() {
    Product p[10];
    int n;
    cout << "How many products (max 10)? ";
    cin >> n;
    if (n < 1 || n > 10) {
        cout << "Invalid number";
        return 0;
    }
    for (int i = 0; i < n; i++)
        p[i].accept();
    for (int i = 0; i < n; i++)
        p[i].display();
    return 0;
}
