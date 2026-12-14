#include <iostream>
#include <string>
using namespace std;

int main() {
    int x = 100;
    int* ptr = &x;

    cout << "Address : " << &x << endl;
    cout << "Value stored : " << *ptr << endl;
    cout << "Address of pointer : " << &ptr << endl;
    return 0;
}