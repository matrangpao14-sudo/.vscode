#include <iostream>
using namespace std;

int main() {

    // 1. Nhap / Xuat du lieu (input/output)

    // 1.1 Xuat du lieu
    // Cu phap: cout << "text";

    cout << "Ma Trang Pao" << endl;
    cout << "CNTT 20-02" << endl;
    cout << "\n2071020150" << endl;

    // 1.2 Nhap du lieu
    // Cu phap: cin >> variable;
    // variable - Bien - dung de chua du lieu

    int gender;

    cout << "\nInput gender: ";
    cin >> gender;

    cout << "Your gender: " << gender << endl;


    // 2. Variables - Bien: luu tru gia tri
    // Ho tro tinh toan trong chuong trinh

    // 2.1 Khai bao bien
    //cú pháp: kiểu_dữ_liệu tên_biến 
    int number = 100;//Integer - int - số nguyên
  float PI = 3.14;//Số thực
  double percent = 0.55;//Số thực
  char bloodType = 'O';//Character - Ký tự
  bool isStudent = true;//Boolean - Luận lý
  bool isMember = 1;//Boolean - Luận lý
  /*
  Quy tắc đặt tên biến:
  - Tên biến không chứa ký tự đặc biệt
  - Không bắt bằng một chữ số
  - Không sử dụng khoảng trắng 
  - Phân biệt chữ hoa và thường
  - Tên biến không được giống nhau
  */
 //3. Toán tử toán học (Math openrators)
 int a, b;
 cout<<"\nNhap a: ";
 cin>>a;
 cout<<"\nNhap b: ";
 cin>>b;
cout<<"\na + b = "<<a + b<<endl;
cout<<"\na - b = "<<a - b<<endl;
cout<<"\na * b = "<<a * b<<endl;
cout<<"\na / b = "<<a / b<<endl;
cout<<"\na % b = "<<a % b<<endl;
    return 0;
}