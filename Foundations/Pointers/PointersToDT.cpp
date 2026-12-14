#include <iostream>
#include <string>
using namespace std;

int main() {
    int a = 19;
    float b = 5.5f;
    char c = 'A';
    double d = 99.99;

    int* p1 = &a;
    float* p2 = &b;
    char* p3 = &c;
    double* p4 = &d;

    cout << *p1 << endl;
    cout << *p2 << endl;
    cout << *p3 << endl;
    cout << *p4 << endl;

    return 0;
}