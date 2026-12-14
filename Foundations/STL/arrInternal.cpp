#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> arr;

    cout << "Initial size: " << arr.size() << '\n';
    cout << "Initial capacity: " << arr.capacity() << '\n';

    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);

    cout << "\nAfter inserting 3 elements:\n";

    cout << "Size: " << arr.size() << '\n';
    cout << "Capacity: " << arr.capacity() << '\n';

    vector<int> barr = {10, 20, 30};

     cout << &barr[0] << '\n';
     cout << &barr[1] << '\n';
     cout << &barr[2] << '\n';

     vector<int> c;

     c.reserve(3);

     c.push_back(10);
     c.push_back(20);
     c.push_back(30);
     

    return 0;
}