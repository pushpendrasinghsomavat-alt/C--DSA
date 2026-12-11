// Apna College - Lecture 1 - Max of 2 Numbers
#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter 2 numbers: ";
    cin >> a >> b;

    if (a > b) {
        cout << a << " is greater" << endl;
    }
    else {
        cout << b << " is greater" << endl;
    }

    return 0;
}
