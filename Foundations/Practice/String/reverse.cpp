#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    
    cout << "Enter a string :" << endl;
    getline(cin,s);

    int left = 0;
    int right = static_cast<int>(s.length()) - 1;

    while(left < right){
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }

    cout << "Reversed String : " << s << endl;
    return 0;
}