#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

double getLabFee(string dept, int course) {
    if (dept == "CIS" && course == 101) return 50.00;
    if (dept == "CIS" && course == 121) return 100.00;
    if (dept == "MAT" && course == 111) return 25.00;
    if (dept == "MAT" && course == 112) return 35.00;
    if (dept == "ENG" && course == 100) return 55.00;

    return 50.00;
}

int main() {
    string dept;
    int course;

    double totalFees = 0;
    int count = 0;

    cout << "Enter department and course code (Ctrl+Z to stop): ";

    while (cin >> dept >> course) {

        double fee = getLabFee(dept, course);

        cout << "Department: " << dept
            << "  Course: " << course
            << "  Lab Fee: $" << fee << endl;

        totalFees += fee;
        count++;
    } 
    cout << "Total lab fees collected: $" << fixed << setprecision(2) << totalFees << endl;

    if (count > 0) {
        cout << "Average lab fee: $"
            << fixed << setprecision(2)
            << (totalFees / count) << endl;
    }

    return 0;
}


