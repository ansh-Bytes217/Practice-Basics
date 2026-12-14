#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string s;
    cin >> s;

    int count = 0;

    for(int i = 0; i < s.length(); i++){
        char ch = tolower(s[i]);

        if(ch == 'a' || ch == 'e' || ch == 'i'
            || ch == 'o' || ch == 'u'){
                count++;
            }
    }

    cout << "Count : " << count << endl;
    return 0;
}