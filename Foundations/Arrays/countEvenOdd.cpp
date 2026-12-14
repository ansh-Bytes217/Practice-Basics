#include <iostream>
#include <string>
using namespace std;

void countEvenOdd(int arr[],int n){
    int even = 0,odd = 0;

    for(int i = 0; i < n; i++){
        if(arr[i] % 2 == 0){
            even++;
        }else{
            odd++;
        }
    }

    cout << "Even :" << even << endl;
    cout << "Odd :" << odd << endl;
}
int main() {
    int arr[1000],n;

    cout << "Enter size : ";
    cin >> n;

    cout << "Enter array elements : ";
    for(int i =0; i < n; i++){
        cin >> arr[i];
    }

    countEvenOdd(arr,n);
    return 0;
}