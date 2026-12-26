#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double d1, d2, d3, d4, d5;
    cout << "Nhap diem 5 bai kiem tra: ";
    cin >> d1 >> d2 >> d3 >> d4 >> d5;

    double avg = (d1 + d2 + d3 + d4 + d5) / 5.0;
    cout << fixed << setprecision(1);
    cout << "Diem trung binh: " << avg << endl;
    return 0;
}