#include <iostream>
#include <string>
using namespace std;

bool isPrime(int a){
    if(a <= 1){
        return false;
    }

    for(int i = 2; i <= a/i; i++){
        if(a % i == 0){
            return false;
        }
    }
    return true;
}

int main() {
    int a;
    int sum = 0;
    int count = 0;

    cout << "Enter a number " << endl;
    cin >> a;

    if(isPrime(a)){
        cout << a << " is a prime number";
    }else{
        cout << a << " is composite number";
    }
    
    cout << "\nPrime Numbers :";
    for(int i = 1; i <= a; i++){
        if(isPrime(i)){
            cout << i << ' ';
            count++;
            sum += i;
        }
    }

    cout << "\nTotal prime numbers : " << count;
    cout << "\nSum of prime numbers :" << sum << endl;


    return 0;
}