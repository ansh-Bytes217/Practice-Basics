#include <iostream>
#include <string>
using namespace std;

void display(int* arr,int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << endl;
    }
    cout << endl;
}

int main() {
    int n;

    cout << "Enter array size :";
    cin >> n;

    if(!cin || n <= 0){
        cout << "Invalid size";
        return 0;
    }

    int* arr = new int[n]{};
    cout << "Enter elements :" << endl;

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    if(!cin){
        delete[] arr;
        cout << "Invalid input";
        return 0;
    }

    cout << "Array elements: ";
    display(arr, n);

    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    cout << "Sum: " << sum << '\n';

    delete[] arr;
    arr = nullptr;

    return 0;
}