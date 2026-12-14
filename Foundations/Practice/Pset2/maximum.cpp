#include <iostream>
#include <string>
using namespace std;

void maxim(int a,int b,int c){
    if(a >= b && a >= c){
        cout << a << " is greater than "<< endl;
    }else if(b >= a && b >= c){
         cout << b << " is greater "<< endl;
    }else{
        cout << c << " is greater " << endl;
    }

    return ;
}

int main() {
    int x,y,z;
    
    cout << "Enter three numbers" << endl;
    cin >> x >> y >> z;

    maxim(x,y,z);

    return 0;
}