#include <iostream>
using namespace std;

double calcPay(char code, double hours) 
{
    double rate;

    switch (code) {
    case 'L':
    case 'l':
        rate = 25.0;
        break;
    case 'A':
    case 'a':
        rate = 30.0;
        break;
    case 'J':
    case 'j':
        rate = 50.0;
        break;
    default:
        rate = 0.0;
    
    if (hours > 40)
        return (40 * rate) + ((hours - 40) * rate * 1.5);
    else
        return hours * rate;
}
}

int main() 
{
    string lastName;
    char jobCode;
    double hours;

    double totalPay = 0;
    int count = 0;
    cout << "Enter last name, job code, and hours worked (Ctrl+Z to stop): ";

    while (cin >> lastName >> jobCode >> hours) {

        double pay = calcPay(jobCode, hours);

        cout << fixed << endl;
        cout << "Employee: " << lastName
            << "  Pay: $" << pay << endl;

        totalPay += pay;
        count++;
    }

    cout << "Number of employees entered: " << count << endl;

    if (count > 0)
        cout << "Average pay: $" << fixed << endl;
        cout << (totalPay / count) << endl;

    return 0;
}