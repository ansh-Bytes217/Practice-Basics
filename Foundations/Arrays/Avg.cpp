#include <iostream>
#include <string>
using namespace std;

double calculateAvg(int arr[],int n){
    int sum = 0;

    for(int i = 0; i < n; i++){
        sum += arr[i];
    }

    return static_cast<double>(sum)/n;

}

int main() {
    int arr[1000],n;

    cout << "Enter size :";
    cin >> n;

    cout << "Enter the Elements :";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cout << "Average : " << calculateAvg(arr,n) << endl;
    return 0;
}