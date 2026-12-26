#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int SO_CO_PHIEU = 1000;
    const double GIA_MUA = 45.50;
    const double GIA_BAN = 56.90;
    const double HOA_HONG = 0.02;

    double tienMua = SO_CO_PHIEU * GIA_MUA;
    double phiMua = tienMua * HOA_HONG;
    double tienBan = SO_CO_PHIEU * GIA_BAN;
    double phiBan = tienBan * HOA_HONG;
    double loiNhuan = (tienBan - phiBan) - (tienMua + phiMua);

    cout << fixed << showpoint << setprecision(2);
    cout << "So tien Joe da tra de mua co phieu: $" << tienMua << endl;
    cout << "Hoa hong mua: $" << phiMua << endl;
    cout << "So tien Joe thu duoc khi ban co phieu: $" << tienBan << endl;
    cout << "Hoa hong ban: $" << phiBan << endl;
    cout << "Loi nhuan: $" << loiNhuan << endl;
    return 0;
}