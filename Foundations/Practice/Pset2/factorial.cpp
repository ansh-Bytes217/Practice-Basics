#include <iostream>
#include <string>
using namespace std;

unsigned long long factorial(int x){
    if(x < 0){
        return 0;
    }

    unsigned long long fact = 1;

    for(int i = 1; i <= x; i++){
        fact = fact * i;
    }

    return fact;
}

int main() {
    int n;
    
    cout << "Enter a number :";
    cin >> n;

    if(n < 0){
        cout << "Factorial for negative number N.D." << endl;
    }else{
        cout << "Factorial of " << n << " is " << factorial(n) << endl;
    }
    return 0;
}