#include <iostream>
using namespace std;

int main() {

    int* p1 = nullptr;
    float* p2 = nullptr;
    char* p3 = nullptr;
    double* p4 = nullptr;

    cout << "int pointer: " << sizeof(p1) << endl;
    cout << "float pointer: " << sizeof(p2) << endl;
    cout << "char pointer: " << sizeof(p3) << endl;
    cout << "double pointer: " << sizeof(p4) << endl;

    return 0;
}