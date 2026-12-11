// Apna College - Lecture 1 - Driving License Check
#include <iostream>
using namespace std;

int main() {
    int age;

    cout << "Enter age: ";
    cin >> age;

    if (age >= 18) {
        cout << "License will be given" << endl;
    }
    else {
        cout << "License will not be given" << endl;
    }

    return 0;
}
