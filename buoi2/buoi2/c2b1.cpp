#include <iostream>
using namespace std;

int main() {
    double gallons, miles;
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallons;
    cout << "Nhap so dam xe co the di duoc khi do day xang: ";
    cin >> miles;

    double mpg = miles / gallons;
    cout << "So dam tren moi gallon: " << mpg << endl;
    return 0;
}