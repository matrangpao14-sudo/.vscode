#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double angle;
    cout << "Nhap goc (radians): ";
    cin >> angle;

    cout << fixed << setprecision(4);
    cout << "sin: " << sin(angle) << endl;
    cout << "cos: " << cos(angle) << endl;
    cout << "tan: " << tan(angle) << endl;
    return 0;
}