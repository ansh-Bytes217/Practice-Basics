#include <iostream>
#include <string>
using namespace std;

double add(int a,int b){
    return a + b;
}

double subtract(int a,int b){
    return a - b;
}

double multiply(int a,int b){
    return a * b;
}

double divide(int a,int b){
    if(b == 0){
        cout << "Division by zero not allowed" << endl;
        return 0;
    }
    return static_cast<double>(a) / b;
}
int main() {
    int x,y;

    cout << "Enter two numbers" << endl;
    cin >> x >> y;
    
    cout << "Arithmetic Operations" << endl;
    cout << "Addition Operations : " << add(x,y) << endl;
    cout << "Subtraction Operations : " << subtract(x,y) << endl;
    cout << "Multiplication Operations : " << multiply(x,y) << endl;
    cout << "Division Operations : " << divide(x,y) << endl;
    
    return 0;
}