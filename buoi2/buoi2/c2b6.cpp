#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double DUONG_48 = 1.5, BO_48 = 1.0, BOT_48 = 2.75;
    double soBanh;

    cout << "Nhap so luong chiec banh muon lam: ";
    cin >> soBanh;

    double heSo = soBanh / 48.0;
    cout << fixed << setprecision(2);
    cout << "Duong: " << DUONG_48 * heSo << " coc\n";
    cout << "Bo: " << BO_48 * heSo << " coc\n";
    cout << "Bot: " << BOT_48 * heSo << " coc\n";
    return 0;
}
