#include <iostream>
#include <string>
#include <math.h>

using namespace std;

int main() {
    float a,b,c,s,A;

    cout << "Enter the three sides of the triangle: ";
    cin >> a >> b >> c;

    if(a > 0 && b > 0 && c > 0){
        if(c < a + b && a < b + c && b < a + c){
            s = (a + b + c) / 2;
            A = sqrt(s * (s - a) * (s - b) * (s - c));
            cout << "Area of the triangle is: " << A << endl;
        }
    }
    return 0;
}