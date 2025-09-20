#include <iostream>
#include "Product.h"
using namespace std;

int main() {
    Product prod1("Laptop", "Electronics", 999.99, 2.5);
    Product prod2;
    prod2.Init("Phone", "Electronics", 499.99, 0.3);

    Product prod3;
    cout << "Input data for third product:\n";
    prod3.Input();

    cout << "\nProduct Details:\n" << endl;
    prod1.Print();
    prod2.Print();
    prod3.Print();

    prod1.SetName("New Laptop");
    cout << "\nUpdated name: " << prod1.GetName() << endl;
}