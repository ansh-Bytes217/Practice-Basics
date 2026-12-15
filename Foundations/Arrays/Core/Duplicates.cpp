#include <iostream>
#include <string>
using namespace std;

int removeD(int arr[],int n){
    int k = 0;

    for(int i = 0; i < n; i++){
        bool found = false;

        for(int j = 0; j < k; j++){
            if(arr[i] == arr[j]){
                found = true;
                break;
            }
        }
        if(!found){
            arr[k] = arr[i];
            k++;
        }
    }
    return k;
}

int main() {
    int arr[1000],n;

    cout << "Enter size :";
    cin >> n;

    cout << "Enter elements :";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int newS = removeD(arr,n);
    cout << "Array after removing duplicates :";

    for(int i = 0; i < newS; i++){
        cout << arr[i] << " ";
    }
    return 0;
}