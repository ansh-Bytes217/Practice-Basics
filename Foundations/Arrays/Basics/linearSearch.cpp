#include <iostream>
#include <string>
using namespace std;

int linearSearch(int arr[],int n,int target){
    for(int i = 0; i < n; i++){
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[1000],n,target;

    cout << "Enter size :";
    cin >> n;

    cout << "Enter the array elements : " << endl;
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "Enter target :";
    cin >> target;

    int res = linearSearch(arr,n,target);
    if(res != -1){
        cout << "Found at index : " << res;
    }else{
        cout << "Not found";
    }
    
    return 0;
}