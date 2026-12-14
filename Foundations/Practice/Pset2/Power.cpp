#include <iostream>
#include <string>
using namespace std;

long long power(int a,int b){
    if(b == 0){
        return 1;
    }

    return a* power(a,b -1);
}
int main() {
    
    int a, b;

    cout << "Enter base: ";
    cin >> a;

    cout << "Enter exponent: ";
    cin >> b;

    if (b < 0) {
        cout << "Negative exponent not supported";
    } else {
        cout << power(a, b);
    }

    return 0;
}