#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

int main() {

    vector<int> arr = {5, 2, 8, 2, 1, 9};

    sort(arr.begin(), arr.end());

    cout << "Maximum: "
         << *max_element(arr.begin(), arr.end()) << '\n';

    cout << "Minimum: "
         << *min_element(arr.begin(), arr.end()) << '\n';

    cout << "Sum: "
         << accumulate(arr.begin(), arr.end(), 0) << '\n';

    cout << "Occurrences of 2: "
         << count(arr.begin(), arr.end(), 2) << '\n';

    return 0;
}