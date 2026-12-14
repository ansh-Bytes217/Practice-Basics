#include <iostream>
#include <string>
using namespace std;

int main() {
    float temp;
    char unit;

    cout << "Enter the temperature: ";
    cin >> temp;
    
    cout << "Enter the unit (C/F): ";
    cin >> unit;

    if(unit == 'C'){
        cout << "Temperature in Fahrenheit: " << (temp * 9/5) + 32 << endl;
    }else if(unit == 'F'){
        cout << "Temperature in Celsius: " << (temp - 32) * 5/9 << endl;
    }else{
        cout << "Invalid unit. Please enter 'C' for Celsius or 'F' for Fahrenheit." << endl;
    }
    return 0;
}