#include <iostream>
using namespace std;
int choice = 2;
int main() {
    switch (choice) {
    case 1: cout << "Tra"; break;
    case 2: cout << "Ca phe"; break;
    case 3: cout << "Nuoc cam"; break;
    case 0: cout << "Tam biet"; break;
    default: cout << "Khong hop le" ;
    }
    return 0;
}
