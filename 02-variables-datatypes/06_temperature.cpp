#include <iostream>
using namespace std;

int main() {
    float celsius;
    cout << "Enter temp in Celsius: ";
    cin >> celsius;

    float fahrenheit = (celsius * 9.0 / 5) + 32;
    cout << "Fahrenheit = " << fahrenheit << endl;

    return 0;
}
