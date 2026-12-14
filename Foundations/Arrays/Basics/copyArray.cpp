#include <iostream>
#include <string>
using namespace std;

void copyArray(int arr[],int copy[],int n){
    for(int i = 0; i < n; i++){
        copy[i] = arr[i];
    }
}


int main() {
    int arr[1000],copy[1000],n;
    
    cout << "Enter size : ";
    cin >> n;

    cout << "Enter the Array : ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    copyArray(arr,copy,n);

    cout << "Copied Array : ";
    for(int i = 0; i < n; i++){
        cout << copy[i] << " ";
    }
    
    return 0;
}