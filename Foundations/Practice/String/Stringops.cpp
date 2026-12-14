#include <iostream>
#include <string>
using namespace std;

int main() {
    string first = "Hello";
    string sec = "World";
    
    //String concatenation
    string result = first + sec;
    first += "World";
    cout << result << endl;
    cout << first << endl;

    string s = "Tom";
    s.append("Jerry");

    cout << s << endl;
    
    //comparing strings
    string a = "apple";
    string b = "banana";

     cout << (a == b) << endl; 
     cout << (a != b) << endl;
     cout << (a < b) << endl;

    //substrings
    string t = "Programming";
    string res = t.substr(0, 7);
    cout << res << endl;
    t.erase(4);
    cout << t << endl;

    return 0;
}