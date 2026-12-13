#include <iostream>
using namespace std;

int main() {
    int hindi, english, maths;
    cout << "Enter 3 marks: ";
    cin >> hindi >> english >> maths;

    int total = hindi + english + maths;
    double average = total / 3.0;

    cout << "Total = " << total << endl;
    cout << "Average = " << average << endl;

    return 0;
}
