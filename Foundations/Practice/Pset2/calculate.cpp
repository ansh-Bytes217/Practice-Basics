#include <iostream>
#include <string>
using namespace std;

int calculate(int a){
    return a * a;
}

int calculate(int a,int b){
    return a * b;
}

int calculate(int a,int b,int c){
    return a + b + c;
}

int calculate(int a,int b,int c,int d){
    return static_cast<double>(a + b + c + d)/4;
}


int main() {
    cout << "Square : " << calculate(15) << endl;
    cout << "Rectangle : " << calculate(10,18) << endl;
    cout << "Sum : " << calculate(12,13,18) << endl;
    cout << "Avg : " << calculate(12,16,18,20) << endl;
    
    return 0;
}