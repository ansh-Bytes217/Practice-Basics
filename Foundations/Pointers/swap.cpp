#include <iostream>
#include <string>
using namespace std;

void swapNumbers(int* a,int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void swap(int& a,int& b){
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x,y;
    cout << "Enter an Integer : " << endl;
    cin >> x >> y;

    cout << "Before Swapping : " << x << " and " << y << endl;
    swapNumbers(&x,&y);
    cout << "After Swapping : " << x << " and  " << y << endl;
    swap(x,y);
    cout << "Using references : " << x << " and " << y << endl;

    return 0;
}