#include <iostream>
#include <string>
using namespace std;

void displayAdd(int* ip,float* fp,char* cp,double* dp){
    cout << "Integer pointer :" << ip << endl;
    cout << "Float pointer :" << fp << endl;
    cout << "Character pointer :" << static_cast<void*>(cp) << endl;
    cout << "Double pointer :" << dp << endl;

}
int main() {
    int a = 10;
    float b = 20.5f;
    char c = 'A';
    double d = 30.78;

    int* ip = &a;
    float* fp = &b;
    char* cp = &c;
    double* dp = &d;

    displayAdd(ip,fp,cp,dp);

    cout << "\nvalues:\n";
    cout << *ip << endl;
    cout << *fp << endl;
    cout << *cp << endl;
    cout << *dp << endl;
    return 0;
}