#include <iostream>
#include <string>
using namespace std;

int add(int a,int b){
    return a + b;
}

int main() {
    int x,y;
    
    cout << "Enter two numbers: " << endl;
    cin >> x >> y;
    int res = add(x,y);

    cout << "Sum of " << x << " and " << y << " = " << res;
    return 0;
}