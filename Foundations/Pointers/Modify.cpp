#include <iostream>
#include <string>
using namespace std;

int main() {
    int x = 10;
    int* ptr = &x;

    *ptr = 50;

    cout << "x = " << x << endl;
    cout << "*ptr = " << *ptr << endl;
    return 0;
}