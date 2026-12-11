// Apna College - Lecture 1 - Factorial
#include <iostream>
using namespace std;

int main() {
    int n;
    int fact = 1;

    cout << "Enter N: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }

    cout << "Factorial is " << fact << endl;

    return 0;
}
