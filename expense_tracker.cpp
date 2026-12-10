// Created by Fatima (2604282)
#include <iostream>
#include <string>
using namespace std;

double calculateTotal(double a, double b) {
    return a + b;
}

int main() {
    string item1 = "Notebook", item2 = "USB Drive";
    double cost1 = 250.0, cost2 = 1200.0;
    cout << "=== Simple Expense Tracker ===" << endl;
    cout << "1. " << item1 << " - Rs. " << cost1 << endl;
    cout << "2. " << item2 << " - Rs. " << cost2 << endl;
    cout << "Total Expenses: Rs. " << calculateTotal(cost1, cost2) << endl;
    return 0;
}