#include <iostream>
#include <string>
using namespace std;

int main() {
    int a,b;

    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "before swapping: " << "a = " << a << "\n" << "b = " << b << "\n";

    a = a + b;
    b = a - b;
    a = a - b;

    cout << "after swapping: " << "a = " << a << "\n" << "b = " << b << "\n";

    return 0;
}