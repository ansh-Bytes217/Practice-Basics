#include <iostream>
#include <string>
using namespace std;

void modify(int* ptr){
    if(ptr == nullptr){
        return;
    }
    *ptr = 100; //dereferencing operator
}
int main() {
    int num;

    cout << "Enter a number :";
    cin >> num;

    cout << "Before :" << num << '\n';
    modify(&num);

    cout << "After :" << num << '\n';
    return 0;
}