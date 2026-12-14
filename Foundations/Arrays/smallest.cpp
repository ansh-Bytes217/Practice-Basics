#include <iostream>
#include <string>
using namespace std;

int findSmallest(int arr[],int n){
    int smallest = arr[0];

    for(int i = 1; i < n; i++){
        if(arr[i] < smallest){
            smallest = arr[i];
        }
    }
    return smallest;
}

int main() {
    int arr[1000],n;

    cout << "Enter size : ";
    cin >> n;

    cout << "Enter elements : ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "Smallest element : " << findSmallest(arr,n);
    
    return 0;
}