#include <iostream>
#include <string>
#include <math.h>

using namespace std;

int main() {
    float a,A;

    cout << "Enter the side of the equilateral triangle: ";
    cin >> a;

    if(a > 0){
        A = (sqrt(3)/4) * a * a;
        cout << "Area of the equilateral triangle is: " << A << endl;
    }else{
        cout << "Side of the triangle cannot be negative or zero" << endl;
    }
    return 0;
}