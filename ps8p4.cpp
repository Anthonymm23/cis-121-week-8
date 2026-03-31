#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

double getUnitPrice(char code) {
    switch (code) {
    case 'W':
    case 'w': return 10.00;
    case 'C':
    case 'c': return 15.00;
    case 'G':
    case 'g': return 20.00;
    default:  return 0.00;  
    }
}

double getShipping(char code) {
    switch (code) {
    case 'W':
    case 'w': return 2.00;
    case 'C':
    case 'c': return 5.00;
    case 'G':
    case 'g': return 7.00;
    default:  return 0.00;
    }
}

int main() {
    char code;
    int quantity;

    double grandTotal = 0;

    cout << "Enter product code (W, C, G) and quantity (Ctrl+Z to stop): ";
        
        while (cin >> code >> quantity) {

        double unitPrice = getUnitPrice(code);
        double shipping = getShipping(code);
        double extended = unitPrice * quantity;
        double total = extended + shipping;

        cout << fixed << setprecision(2);
        cout << "Product Code: " << code
            << "Unit Price: $" << unitPrice
            << "Shipping: $" << shipping
            << "Extended Price: $" << extended
            << "Total: $" << total << "\n";

        grandTotal += total;
    }

    cout << "Grand Total of All Orders: $" << fixed << setprecision(2) << grandTotal << endl;

    return 0;
}
