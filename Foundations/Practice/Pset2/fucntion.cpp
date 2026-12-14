
#include <iostream>
using namespace std;

// 1. Function declaration (prototype)
int multiply(int a, int b);

int main() {

    int x = 10;
    int y = 20;

    // 2. Function calling
    int result = multiply(x, y);

    cout << "Result: " << result << endl;

    return 0;
}

// 3. Function definition
int multiply(int a, int b) {
    return a * b;
}
