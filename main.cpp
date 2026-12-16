#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double absorbance, epsilon, pathLength;
    cout << "BEER-LAMBERT LAW CONCENTRATION CALCULATOR\n";
    cout << "Enter absorbance (A): ";
    cin >> absorbance;
    cout << "Enter molar absorptivity, epsilon (L mol^-1 cm^-1): ";
    cin >> epsilon;
    cout << "Enter path length, l (cm): ";
    cin >> pathLength;

    if (absorbance < 0 || epsilon <= 0 || pathLength <= 0) {
        cout << "Invalid input. Absorbance cannot be negative; epsilon and path length must be positive.\n";
        return 1;
    }

    double concentration = absorbance / (epsilon * pathLength);
    cout << fixed << setprecision(6);
    cout << "Concentration = " << concentration << " mol/L\n";
    return 0;
}
