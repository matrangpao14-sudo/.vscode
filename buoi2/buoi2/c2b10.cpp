#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double chiPhiThayThe;
    cout << "Nhap chi phi thay the toa nha: $";
    cin >> chiPhiThayThe;

    double baoHiemToiThieu = chiPhiThayThe * 0.80;
    cout << fixed << showpoint << setprecision(2);
    cout << "So tien bao hiem toi thieu: $" << baoHiemToiThieu << endl;
    return 0;
}