
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    const double GIA_NGUOI_LON = 10.0, GIA_TRE_EM = 6.0;
    string tenPhim;
    int veNguoiLon, veTreEm;

    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);
    cout << "Nhap so ve nguoi lon: ";
    cin >> veNguoiLon;
    cout << "Nhap so ve tre em: ";
    cin >> veTreEm;

    double tongDoanhThu = veNguoiLon * GIA_NGUOI_LON + veTreEm * GIA_TRE_EM;
    double rapGiu = tongDoanhThu * 0.20;
    double nhaPhanPhoi = tongDoanhThu - rapGiu;

    cout << fixed << showpoint << setprecision(2);
    cout << "Ten phim: " << tenPhim << endl;
    cout << "Tong doanh thu gop: $" << tongDoanhThu << endl;
    cout << "Loi nhuan rong cua rap: $" << rapGiu << endl;
    cout << "Tra cho nha phan phoi: $" << nhaPhanPhoi << endl;
    return 0;
}