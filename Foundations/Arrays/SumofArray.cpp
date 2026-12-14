#include <iostream>
#include <string>
using namespace std;

int calculateSum(int arr[],int n){
    int sum = 0;

    for(int i = 0; i < n; i++){
        sum += arr[i];
    }

    return sum;
}


int main() {
    int arr[1000],n;
    
    cout << "Enter size : ";
    cin >> n;

    cout << "Enter elements : ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "Sum : " << calculateSum(arr,n);
    return 0;
}