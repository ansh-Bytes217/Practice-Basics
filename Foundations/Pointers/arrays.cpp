#include <iostream>
#include <string>
using namespace std;

void traverse(int* ptr,int n){
    for(int i = 0; i < n; i++){
        cout << *(ptr + i) << endl;
    }

    cout << endl;
}

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int* ptr = arr;

    cout << sizeof(arr) << endl;
    cout << sizeof(&arr[0]) << endl;
    cout << arr[0] << endl;
    cout << arr[1] << endl;
    cout << arr[2] << endl;

    cout << *(arr + 0) << endl;
    cout << *(arr + 1) << endl;
    cout << *(arr + 2) << endl;

    for (int i = 0; i < 5; i++) {
        cout << *ptr << endl;
        ptr++;
    }

    return 0;
}