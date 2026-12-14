#include <iostream>
#include <string>
using namespace std;

int fibonacci(int n){
    if(n == 0){
        return 0;
    }

    if(n == 1){
        return 1;
    }

    return fibonacci(n -1) + fibonacci(n - 2);
}
int main() {
    int n;
    int sum = 0;
    int count = 0;

    cout << "Enter a number :" << endl;
    cin >> n;

    if(n < 0){
        cout << "Enter a non-negative number" << endl;
        return 0;
    }
    
    cout << "\nFibonacci series :" << endl;
    for(int i = 0; i < n; i++){
        int curr = fibonacci(i);

        cout << curr << endl;


        count++;
        sum += curr;
    }

    cout << "Count : " << count << endl;
    cout << "Sum of Generated series : " << sum;
    
    return 0;
}