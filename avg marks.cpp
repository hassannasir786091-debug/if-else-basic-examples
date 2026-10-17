#include <iostream>
using namespace std;

int main() {
    int marks, sum = 0, count = 0;
    double average;

    cout << "Enter marks (-1 to stop): ";
    cin >> marks;

    while (marks != -1) {
        sum = sum + marks;
        count++;

        cin >> marks;
    }

    if (count > 0) {
        average = (double)sum / count;
        cout << "Average = " << average;
    } else {
        cout << "No marks entered.";
    }

    return 0;
}
