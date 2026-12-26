#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    const double PI = 3.14159;
    const double DIEN_TICH_MIENG = 14.125;
    const int MIENG_MOI_NGUOI = 4;

    int soNguoi;
    double duongKinh;

    cout << "Nhap so luong nguoi tham du: ";
    cin >> soNguoi;
    cout << "Nhap duong kinh pizza (inches): ";
    cin >> duongKinh;

    double banKinh = duongKinh / 2.0;
    double dienTich = PI * banKinh * banKinh;
    double soMiengMoiPizza = dienTich / DIEN_TICH_MIENG;
    int tongMiengCan = soNguoi * MIENG_MOI_NGUOI;
    double soPizza = ceil(tongMiengCan / soMiengMoiPizza);

    cout << fixed << setprecision(0);
    cout << "So luong pizza can mua: " << soPizza << endl;
    return 0;
}