
#include <iostream>
using namespace std;

class DynamicArray {

private:
    int* data;
    int currentSize;
    int currentCapacity;

    void resizeCapacity() {

        int newCapacity = currentCapacity * 2;

        int* newData = new int[newCapacity];

        for (int i = 0; i < currentSize; i++) {
            newData[i] = data[i];
        }

        delete[] data;

        data = newData;
        currentCapacity = newCapacity;
    }

public:

    DynamicArray() {

        currentSize = 0;
        currentCapacity = 2;

        data = new int[currentCapacity];
    }

    void pushBack(int value) {

        if (currentSize == currentCapacity) {
            resizeCapacity();
        }

        data[currentSize] = value;
        currentSize++;
    }

    int get(int index) const {

        if (index < 0 || index >= currentSize) {
            throw out_of_range("Invalid index");
        }

        return data[index];
    }

    int size() const {
        return currentSize;
    }

    int capacity() const {
        return currentCapacity;
    }

    ~DynamicArray() {
        delete[] data;
    }
};

int main() {

    DynamicArray arr;

    arr.pushBack(10);
    arr.pushBack(20);
    arr.pushBack(30);
    arr.pushBack(40);

    cout << "Size: " << arr.size() << '\n';
    cout << "Capacity: " << arr.capacity() << '\n';

    for (int i = 0; i < arr.size(); i++) {
        cout << arr.get(i) << " ";
    }

    return 0;
}
