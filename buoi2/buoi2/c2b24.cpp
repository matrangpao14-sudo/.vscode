#include <iostream>
using namespace std;

int main() {
    double R, E, S;
    cout << "Nhap chieu dai hang (feet): ";
    cin >> R;
    cout << "Nhap khoang trong cum cuoi tru (feet): ";
    cin >> E;
    cout << "Nhap khoang cach giua cac day leo (feet): ";
    cin >> S;

    double V = (R - 2.0 * E) / S;
    cout << "So cay nho se phu hop trong hang: " << V << endl;
    return 0;
}