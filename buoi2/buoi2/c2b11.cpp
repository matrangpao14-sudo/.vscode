#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double vay, baoHiem, xang, dau, lop, baoDuong;

    cout << "Nhap chi phi hang thang (vay, bao hiem, xang, dau, lop, bao duong): ";
    cin >> vay >> baoHiem >> xang >> dau >> lop >> baoDuong;

    double hangThang = vay + baoHiem + xang + dau + lop + baoDuong;
    double hangNam = hangThang * 12.0;

    cout << fixed << showpoint << setprecision(2);
    cout << "Tong chi phi hang thang: $" << hangThang << endl;
    cout << "Tong chi phi hang nam: $" << hangNam << endl;
    return 0;
}