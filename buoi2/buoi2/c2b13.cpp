#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double usd;

    cout << "Nhap so tien USD: ";
    cin >> usd;

    cout << fixed << showpoint << setprecision(2);
    cout << "Yen: " << usd * YEN_PER_DOLLAR << endl;
    cout << "Euros: " << usd * EUROS_PER_DOLLAR << endl;
    return 0;
}