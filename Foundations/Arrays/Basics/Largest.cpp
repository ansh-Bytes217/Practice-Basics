#include <iostream>
#include <string>
using namespace std;

int findLargest(int arr[],int n){
    int largest = arr[0];

    for(int i = 1; i < n; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }
    return largest;
}

int main() {
    int arr[1000],n;

    cout << "Enter size : ";
    cin >> n;

    cout << "Enter elements : ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "Largest : " << findLargest(arr,n);

    
    return 0;
}