#include <iostream>
#include <tuple>
#include <string>
using namespace std;

int main() {
    tuple<int, string, double> student =
        {101, "Ansh", 8.7};

    cout << get<0>(student) << endl;
    cout << get<1>(student) << endl;
    cout << get<2>(student) << endl;
}