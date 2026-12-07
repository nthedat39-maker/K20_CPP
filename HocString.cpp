/*
String - Kiểu chuỗi: Mảng lưu trữ nhiều ký tự (char). Giá trị của kiểu chuỗi phải đặt trong cặp dấu "".
Ví dụ: "CNTT 20-04"; "HTML" 
*/
//Muốn sử dụng kiểu String thì phải sử dụng thư viện String 
#include <iostream>
#include <string>
using namespace std;
int main() {
    //Khai báo biến và gán giá trị string 
    string s1 = "Xin chao";
    string s2("C++");
    string s3 = {'H', 'T', 'M', 'L'};
    //Phép nối chuỗi 
    string s4 = s1 + ' ' + s2;
    cout<<s4;
    //Độ dài của chuỗi 
    cout<<"\nLength: "<<s4.length();
    string s5 = "MAX";
    cout<<s5[0];
    cout<<"Your name: ";
    string name;
    //Nhập chuỗi từ màn hình Console
    getline(cin, name);
    cout<<"Xin Chao "<<name;
    return 0;
}