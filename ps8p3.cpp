#include <iostream>
using namespace std;

double computeTuition(int credits) {
    return credits * 250.0;
}

int main() {
    string lastName;
    int credits;

    double totalTuition = 0;
    int studentCount = 0;

    cout << "Enter last name and credits taken (Ctrl+Z to stop):";

    while (cin >> lastName >> credits) {

        double tuition = computeTuition(credits);

        cout << "Student: " << lastName
            << "  Credits: " << credits
            << "  Tuition: $" << tuition << endl;

        totalTuition += tuition;
        studentCount++;
    }

    cout << "Number of students entered: " << studentCount << endl;
    cout << "Total tuition collected: $" << fixed << totalTuition << endl;

    return 0;
}
