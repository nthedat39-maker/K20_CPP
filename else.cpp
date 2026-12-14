#include <iostream>
using namespace std;
int main() {
    int a, b, maxValue;
    cin >> a >> b;
    if (a > b) {
        maxValue = a;
    } else {
        maxValue = b;
    }
    cout << maxValue;
    return 0;
}