#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double loan, annualRatePercent, monthlyPayment, amountPaidBack, interestPaid;
    int n;

    cout << "Nhap so tien vay: ";
    cin >> loan;
    cout << "Nhap lai suat hang nam (%): ";
    cin >> annualRatePercent;
    cout << "Nhap so lan thanh toán: ";
    cin >> n;

    double monthlyRatePercent = annualRatePercent / 12.0;
    double rate = monthlyRatePercent / 100.0;
    double factor = pow(1.0 + rate, n);

    monthlyPayment = (rate * factor) / (factor - 1.0) * loan;
    amountPaidBack = monthlyPayment * n;
    interestPaid = amountPaidBack - loan;

    cout << fixed << showpoint << setprecision(2);
    cout << left << setw(24) << "Loan Amount:" << "$" << setw(10) << right << loan << "\n";
    cout << left << setw(24) << "Monthly Interest Rate:" << right << setprecision(0) << monthlyRatePercent << "%\n";
    cout << setprecision(2);
    cout << left << setw(24) << "Number of Payments:" << right << n << "\n";
    cout << left << setw(24) << "Monthly Payment:" << "$" << setw(10) << right << monthlyPayment << "\n";
    cout << left << setw(24) << "Amount Paid Back:" << "$" << setw(10) << right << amountPaidBack << "\n";
    cout << left << setw(24) << "Interest Paid:" << "$" << setw(10) << right << interestPaid << "\n";
    return 0;
}