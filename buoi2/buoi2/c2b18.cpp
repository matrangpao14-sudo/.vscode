#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double principal, ratePercent, amount, interest;
    int timesCompounded;

    cout << "Nhap tien goc: ";
    cin >> principal;
    cout << "Nhap lai suat (%): ";
    cin >> ratePercent;
    cout << "Nhap so lan tinh lai gop trong nam: ";
    cin >> timesCompounded;

    double rate = ratePercent / 100.0;
    amount = principal * pow(1.0 + rate / timesCompounded, timesCompounded);
    interest = amount - principal;

    cout << fixed << showpoint << setprecision(2);
    cout << left << setw(22) << "Interest Rate:" << right << ratePercent << "%\n";
    cout << left << setw(22) << "Times Compounded:" << right << timesCompounded << "\n";
    cout << left << setw(22) << "Principal:" << "$" << setw(10) << right << principal << "\n";
    cout << left << setw(22) << "Interest:" << "$" << setw(10) << right << interest << "\n";
    cout << left << setw(22) << "Amount in Savings:" << "$" << setw(10) << right << amount << "\n";
    return 0;
}