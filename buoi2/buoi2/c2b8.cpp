#include <iostream>
using namespace std;

int main() {
    const double TRONG_LUONG_VAT = 12.5;
    double trongLuongPallet, tongTrongLuong;

    cout << "Nhap trong luong pallet (pound): ";
    cin >> trongLuongPallet;
    cout << "Nhap tong trong luong pallet + vat dung (pound): ";
    cin >> tongTrongLuong;

    int soVat = static_cast<int>((tongTrongLuong - trongLuongPallet) / TRONG_LUONG_VAT);
    cout << "So luong vat dung tren pallet: " << soVat << endl;
    return 0;
}