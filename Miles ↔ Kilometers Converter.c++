#include <iostream>
using namespace std;

int main() {
    double value;
    char unit;
    cout << "Enter value: ";
    cin >> value;
    cout << "Convert to (K)ilometers or (M)iles? ";
    cin >> unit;

    if (unit == 'K' || unit == 'k')
        cout << "In Kilometers: " << value * 1.609 << endl;
    else if (unit == 'M' || unit == 'm')
        cout << "In Miles: " << value / 1.609 << endl;
    else
        cout << "Invalid choice\n";

    return 0;
}
