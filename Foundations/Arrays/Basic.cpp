#include <iostream>
#include <string>
using namespace std;


void printArray(int arr[],int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
}

int main() {
    int arr[1000],n;

    cout << "Enter Size : ";
    cin >> n;

    cout << "Enter elements : ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    printArray(arr,n);
    return 0;
}