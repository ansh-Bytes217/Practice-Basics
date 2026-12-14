#include <iostream>
#include <string>
using namespace std;

int main() {
    float num;

    cout << "Enter a number :";
    cin >> num;

    if(num > 0){
        cout << num << " is positive number" << endl;
    }else{
        cout << num << " is not a positive number" << endl;     
    }
    return 0;
}