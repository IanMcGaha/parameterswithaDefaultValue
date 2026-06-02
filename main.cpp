#include <iostream>
using namespace std;
// parameters with default values have to come last
double calculateTax(double income, double taxRate = .2) {
    return income * taxRate;
}
int main() {
    double tax = calculateTax(20000);
    cout << tax << endl;
    return 0;
}