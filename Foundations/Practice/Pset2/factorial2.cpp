#include <iostream>
#include <string>
using namespace std;


unsigned long long factorial(int x){
    if(x == 0 || x == 1){
        return 1;
    }

    return x * factorial(x - 1);
}

int main() {

    int n;

    cout << "Enter a number: ";
    cin >> n;

    if (n < 0) {
        cout << "Factorial is not defined for negative numbers.";
    }
    else if (n > 20) {
        cout << "Value exceeds unsigned long long capacity.";
    }
    else {
        cout << "Factorial = " << factorial(n);
    }

    return 0;
}