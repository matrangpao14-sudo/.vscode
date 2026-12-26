#include <iostream>
using namespace std;

int main() {
    const int BANH_MOI_KHAU_PHAN = 30 / 10; // 3 banh / khau phan
    const int CALO_MOI_KHAU_PHAN = 300;
    double soBanhDaAn;

    cout << "Nhap so luong banh da an: ";
    cin >> soBanhDaAn;

    double tongCalo = (soBanhDaAn / BANH_MOI_KHAU_PHAN) * CALO_MOI_KHAU_PHAN;
    cout << "Tong so calories da tieu thu: " << tongCalo << endl;
    return 0;
}