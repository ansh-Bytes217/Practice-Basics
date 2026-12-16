#include <iostream>
#include <string>
using namespace std;

int main() {
    int row,cols;
    cout << "Enter rows and cols :";
    cin >> row >> cols;

    if(row <= 0 || cols <= 0 || row > 100 || cols > 100){
        cout << "Invalid matrix dimensions";
        return 0;
    }

    int matrix[100][100];

    cout << "Enter matrix elements\n";

    for(int i = 0; i < row; i++){
        for(int j = 0; j < cols; j++){
            cin >> matrix[i][j];
        }
    }

    int sum = 0;

    for(int i = 0; i < row; i++){
       for(int j = 0; j < cols; j++){
        sum += matrix[i][j];
       }
    }

    cout << "sum of matrix elements :" << sum << endl;
    return 0;
}