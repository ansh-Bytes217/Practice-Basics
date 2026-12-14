
#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> v;
    int choice, value, index;

    while (true) {

        cout << "\n--- VECTOR OPERATIONS ---\n";
        cout << "1. Insert element\n";
        cout << "2. Delete last element\n";
        cout << "3. Display elements\n";
        cout << "4. Show size and capacity\n";
        cout << "5. Access element by index\n";
        cout << "6. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                cout << "Enter value: ";
                cin >> value;

                v.push_back(value);

                cout << "Element inserted successfully.\n";
                break;

            case 2:
                if (v.empty()) {
                    cout << "Vector is empty. Cannot delete.\n";
                }
                else {
                    v.pop_back();
                    cout << "Last element deleted.\n";
                }
                break;

            case 3:
                if (v.empty()) {
                    cout << "Vector is empty.\n";
                }
                else {
                    cout << "Elements: ";

                    for (int x : v) {
                        cout << x << " ";
                    }

                    cout << endl;
                }
                break;

            case 4:
                cout << "Size: " << v.size() << endl;
                cout << "Capacity: " << v.capacity() << endl;
                break;

            case 5:
                cout << "Enter index: ";
                cin >> index;

                if (index >= 0 && index < v.size()) {
                    cout << "Element: " << v[index] << endl;
                }
                else {
                    cout << "Invalid index.\n";
                }
                break;

            case 6:
                cout << "Exiting program.\n";
                return 0;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
