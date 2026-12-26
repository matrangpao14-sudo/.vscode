#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));
    int a = rand() % 900 + 100;
    int b = rand() % 900 + 100;

    cout << setw(5) << a << endl;
    cout << "+" << setw(4) << b << endl;
    cout << "-----\n";
    cout << "Nhan Enter de xem dap an...";
    cin.get();

    cout << setw(5) << (a + b) << endl;
    return 0;
}