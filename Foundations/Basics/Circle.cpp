#include <iostream>
#include <string>
using namespace std;

int main() {
    float R,A,C;

    cout << "Enter the radius of the circle: ";
    cin >> R;

    if(R > 0){
        A = 3.14 * R * R;
        C = 2 * 3.14 * R;

        cout << "Area of circle is :" << A << endl;
        cout << "Circumference of circle is :" << C << endl;
    }else{
        cout << "Radius cannot be negative or zero" << endl;
    }


    return 0;
}