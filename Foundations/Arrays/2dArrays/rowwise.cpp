
#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    if (rows <= 0 || cols <= 0 || rows > 100 || cols > 100) {
        cout << "Invalid matrix dimensions";
        return 0;
    }

    int matrix[100][100];

    cout << "Enter matrix elements:\n";

    // Input matrix
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }

    // Calculate row-wise sums
    for (int i = 0; i < rows; i++) {

        long long rowSum = 0;

        for (int j = 0; j < cols; j++) {
            rowSum += matrix[i][j];
        }

        cout << "Row " << i + 1
             << " sum: " << rowSum << '\n';
    }

    return 0;
}
