#include <iostream>
#include <string>
using namespace std;

void display(int* ptr){
    if(ptr == nullptr){
        cout << "Pointer is null. Cannot dereference.\n";
        return;
    }

    cout << "Value :" << *ptr << endl;
}

int main() {
    int* ptr = nullptr;
    display(ptr);

    int n;
    cout << "Enter a number" << endl;
    cin >> n;

    ptr = &n;
    display(ptr);
    
    return 0;
}