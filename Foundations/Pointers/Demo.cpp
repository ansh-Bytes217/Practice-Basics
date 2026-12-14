#include <iostream>
#include <string>
using namespace std;

int main() {
    int x = 10;
    int* ptr = &x;
    *ptr = 25; 

    cout << x << endl;
    cout << ptr << endl;
    cout << &ptr << endl;
    cout << *ptr << endl;

    int* nullp = nullptr;
    if(nullp != nullptr){
        cout << *nullp;
    }

    cout << sizeof(int*) << endl;
    cout << sizeof(char*) << endl;
    cout << sizeof(double*) << endl;

    return 0;
}