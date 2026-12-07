#include <iostream>
using namespace std;
int main() 
{
    //viết chương trình nhập vào số trên trung bình 
    //mà giang kiếm được trong hai ngày. tính
    //số tiên trung bình mà giang kiếm được trong
    //mỗi ngày
    //============PHÂN TÍCH VẤN ĐỀ================
    //- input: số tiền ngày 1, số tiền ngày 2 
    //- output: trung bình mỗi ngày
    //- process:
    //B1: khai báo biến
    int m1, m2; 
    double tb;
    //B2: nhập dữ liệu m1, m2
    cout << "Nhap so tien ngay 1: ";
    cin >> m1;
    cout << "Nhap so tien ngay 2: ";
    cin >> m2;
    //B3: tính trung bình
    tb = (m1 + m2) / 2.0;
    //B4: In kết quả
    cout <<"TB: "<<tb;
    return 0;

}
