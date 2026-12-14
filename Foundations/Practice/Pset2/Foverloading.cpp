#include <iostream>
#include <string>
using namespace std;


int add(int a,int b){
    return a + b;
}

int add(int a, int b, int c) {
    return a + b + c;
}

int add(int a, int b, int c, int d) {
    return a + b + c + d;
}

double add(double a,double b){
    return a + b;
}

double add(int a,double b){
    return a + b;
}

int main() {
    cout << add(10,20) << endl;
    cout << add(10.5,17.8) << endl;
    cout << add(10,17.5) << endl;
    
    return 0;
}