#include <iostream>
#include <string>
using namespace std;

int calculateSum(int* ptr,int n){
    int sum = 0; 
    for(int i = 0; i < n; i++){
        sum += *(ptr + i);
    }
    return sum;
}

int main() {
    int n;
    int arr[1000];

    cout << "Enter array Size :";
    cin >> n;

    if(n < 1 || n > 1000){
        cout << "Invalid size";
        return 0;
    }

    cout << "Enter elements :";

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "Sum : " << calculateSum(arr,n);
    
    return 0;
}