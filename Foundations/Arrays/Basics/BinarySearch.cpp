#include <iostream>
#include <string>
using namespace std;

int binarySearch(int arr[],int n,int target){
    int low = 0,high = n - 1;

    while(low <= high){
        int mid = (low + (high - low)/2);

        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid] < target){
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }
    return -1;
}

int main() {
    int arr[1000],n,target;

    cout << "Enter size : ";
    cin >> n;

    cout << "Enter sorted elements: ";
    for(int i =0; i < n; i++){
        cin >> arr[i];
    }

    cout << "Enter target : ";
    cin >> target;

    int result = binarySearch(arr,n,target);
    if(result != -1){
        cout << "Found at index : " << result;
    }else{
        cout << "Not found";
    }
    
    return 0;
}