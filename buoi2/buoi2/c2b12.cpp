#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double c;
    cout << "Nhap nhiet do Celsius: ";
    cin >> c;

    double f = (9.0 / 5.0) * c + 32.0;
    cout << fixed << setprecision(2);
    cout << "Nhiet do Fahrenheit: " << f << endl;
    return 0;
}