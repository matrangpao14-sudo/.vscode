#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double PI = 3.14159;
    const double DIEN_TICH_MIENG = 14.125;
    double duongKinh;

    cout << "Nhap duong kinh chiec pizza (inches): ";
    cin >> duongKinh;

    double banKinh = duongKinh / 2.0;
    double dienTich = PI * banKinh * banKinh;
    double soMieng = dienTich / DIEN_TICH_MIENG;

    cout << fixed << setprecision(1);
    cout << "So luong mieng cat: " << soMieng << endl;
    return 0;
}