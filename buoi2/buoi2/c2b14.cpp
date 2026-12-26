#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string thang;
    int nam;
    double tongThu;

    cout << "Nhap thang: ";
    cin >> thang;
    cout << "Nhap nam: ";
    cin >> nam;
    cout << "Nhap tong so tien thu duoc: ";
    cin >> tongThu;

    double doanhThu = tongThu / 1.06;
    double thueQuan = doanhThu * 0.02;
    double thueTieuBang = doanhThu * 0.04;
    double tongThue = thueQuan + thueTieuBang;

    cout << fixed << showpoint << setprecision(2);
    cout << "Month: " << thang << " " << nam << endl;
    cout << "--------------------\n";
    cout << left << setw(20) << "Total Collected:" << "$" << setw(10) << right << tongThu << endl;
    cout << left << setw(20) << "Sales:" << "$" << setw(10) << right << doanhThu << endl;
    cout << left << setw(20) << "County Sales Tax:" << "$" << setw(10) << right << thueQuan << endl;
    cout << left << setw(20) << "State Sales Tax:" << "$" << setw(10) << right << thueTieuBang << endl;
    cout << left << setw(20) << "Total Sales Tax:" << "$" << setw(10) << right << tongThue << endl;
    return 0;
}