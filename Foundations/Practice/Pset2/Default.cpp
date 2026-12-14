
#include <iostream>
#include <string>
using namespace std;

void greet(string name = "Guest", int age = 18) {

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
}

int main() {

    // Both default arguments are used
    greet();

    cout << "\n";

    // Only the first argument is provided
    greet("Ansh");

    cout << "\n";

    // Both arguments are provided
    greet("Rahul", 22);

    return 0;
}
