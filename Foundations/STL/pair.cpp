#include <bits/stdc++.h>

using namespace std;

int main() {
    vector<pair<int, int>> v = {
        {3, 30},
        {1, 10},
        {2, 20},
        {1, 5}
    };

    sort(v.begin(), v.end());

    for (auto p : v) {
        cout << p.first << " " << p.second << endl;
    }
}