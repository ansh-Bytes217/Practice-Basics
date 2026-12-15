#include <iostream>
#include <string>
using namespace std;

void InsertionSort(int arr[],int n){
    for(int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;

        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
int main() {
    int arr[1000],n;

    cout << "Enter size :";
    cin >> n;

    cout << "Enter the elements :";
    for(int i = 0; i < n;i++){
        cin >> arr[i];
    }

    InsertionSort(arr,n);

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    
    return 0;
}