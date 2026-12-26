#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double MIEN_THUE = 5000.0;
    double giaTriThuc, thueSuatMoi100;

    cout << "Nhap gia tri thuc cua tai san: $";
    cin >> giaTriThuc;
    cout << "Nhap thue suat tren moi $100 gia tri danh gia: $";
    cin >> thueSuatMoi100;

    double giaTriDanhGia = giaTriThuc * 0.60;
    double giaTriChiuThue = giaTriDanhGia - MIEN_THUE;
    if (giaTriChiuThue < 0) giaTriChiuThue = 0;

    double thueHangNam = (giaTriChiuThue / 100.0) * thueSuatMoi100;
    double thueHangQuy = thueHangNam / 4.0;

    cout << fixed << showpoint << setprecision(2);
    cout << "Thue bat dong san hang nam: $" << thueHangNam << endl;
    cout << "Hoa don thue hang quy: $" << thueHangQuy << endl;
    return 0;
}