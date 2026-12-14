#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "Doodle";
    string s1;
    cin >> s1;

    string s3("hello");

    string s5{"hello"};

    cout << s5 << endl;
    cout << s3 << endl;
    cout << s1 << endl;
    cout << s3[2] << endl;

    string s = "Programming";
     cout << s.length() << endl;
     cout << s.size() << endl;

    string d = "Doodle";
    int count = 0;
    for(int i = 0; i < d.length(); i++){
        count++;
    }

    for(int i = 0; i < d.length(); i++){
        cout << d[i] << endl;
    }

    cout << count << endl;

    return 0;
}