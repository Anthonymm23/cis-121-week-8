#include <iostream>
using namespace std;

double computeMPG(double miles, double gallons) {
    return miles / gallons;
}

int main() {
    string city;
    double miles, gallons;

    double totalMiles = 0;
    int tripCount = 0;

    cout << "Enter destination city, miles traveled, and gallons used (Ctrl+Z to stop):";

    while (cin >> city >> miles >> gallons) {

        double mpg = computeMPG(miles, gallons);

        cout << "City: " << city << endl;
        cout << "MPG: " << mpg << endl;

        totalMiles += miles;
        tripCount++;
    }

    cout << "Total miles traveled: " << totalMiles << endl;
    cout << "Number of trips entered: " << tripCount << endl;

    return 0;
}
