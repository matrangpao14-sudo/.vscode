#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int nam, nu;
    cout << "Nhap so luong nam: ";
    cin >> nam;
    cout << "Nhap so luong nu: ";
    cin >> nu;

    int tong = nam + nu;
    double tiLeNam = static_cast<double>(nam) / tong * 100.0;
    double tiLeNu = static_cast<double>(nu) / tong * 100.0;

    cout << fixed << setprecision(1);
    cout << "Ti le nam: " << tiLeNam << "%\n";
    cout << "Ti le nu: " << tiLeNu << "%\n";
    return 0;
}