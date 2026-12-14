#include <iostream>
#include <string>
using namespace std;

void countNumbers(int arr[],int n){
    int pos = 0,neg = 0,zero = 0;

    for(int i = 0; i < n; i++){
        if(arr[i] > 0){
            pos++;
        }else if(arr[i] < 0){
            neg++;
        }else{
            zero++;
        }
    }
    cout << "Positive count : " << pos << endl;
    cout << "Negative count :" << neg << endl;
    cout << "Zero count :" << zero << endl;
}

int main() {
    int arr[1000],n;

    cout << "Enter size :";
    cin >> n;

    cout << "Enter array :";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    countNumbers(arr,n);
    
    return 0;
}