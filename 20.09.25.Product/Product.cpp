#include <iostream>
#include "Product.h"
using namespace std;

Product::Product() {
    name = "";
    category = "";
    price = 0.0;
    weight = 0.0;
}

Product::Product(string n, string cat, double pr, double we) {
    name = n;
    category = cat;
    price = pr;
    weight = we;
}

void Product::Print() {
    cout << "Name: " << name << "\tCategory: " << category
        << "\tPrice: " << price << "\tWeight: " << weight << " kg" << endl;
}

void Product::Init(string n, string cat, double pr, double we) {
    name = n;
    category = cat;
    price = pr;
    weight = we;
}

void Product::Input() {
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter category: ";
    cin >> category;
    cout << "Enter price: ";
    cin >> price;
    cout << "Enter weight: ";
    cin >> weight;
}

void Product::SetName(string n) {
    name = n;
}

string Product::GetName() {
    return name;
}