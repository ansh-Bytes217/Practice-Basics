#include <iostream>
#include <climits>
using namespace std;

bool findSecondSmallest(int arr[], int n, int &answer) {
    int smallest = INT_MAX;
    int second = INT_MAX;
    bool found = false;

    for (int i = 0; i < n; i++) {
        if (arr[i] < smallest) {
            second = smallest;
            smallest = arr[i];
            found = (i > 0);
        }
        else if (arr[i] > smallest &&
                 (!found || arr[i] < second)) {
            second = arr[i];
            found = true;
        }
    }

    if (found) answer = second;

    return found;
}

int main() {
    int arr[1000], n, answer;
    
    cout << "Enter size : ";
    cin >> n;
    
    cout << "Enter the elements : ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    if (findSecondSmallest(arr, n, answer))
        cout << "Second smallest: " << answer;
    else
        cout << "No second distinct smallest element";

    return 0;
}