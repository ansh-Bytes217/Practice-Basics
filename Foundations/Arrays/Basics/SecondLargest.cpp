#include <iostream>
#include <string>
#include <climits>

using namespace std;


bool findSecondLargest(int arr[],int n, int &answer){
    int largest = INT_MIN;
    int second  = INT_MIN;
    bool found = false;

    for(int i = 0; i <n; i++){
          if(arr[i] > largest){
            second = largest;
            largest = arr[i];
            found = (i > 0);
          }else if(arr[i] < largest && (!found || arr[i] > second)){
            second = arr[i];
            found = true;
          }
    }

    if(found) answer = second;
    return found;
}
int main() {
    
    int arr[1000], n, answer;
    
    cout << "Enter size : ";
    cin >> n;
    
    cout << "Enter elements : ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    if (findSecondLargest(arr, n, answer))
        cout << "Second largest: " << answer;
    else
        cout << "No second distinct largest element";

    return 0;
}