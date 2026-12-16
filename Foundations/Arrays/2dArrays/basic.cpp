#include <iostream>
#include <string>
using namespace std;

int main() {
    int row,cols;

    cout << "Enter no. of row and cols :";
    cin >> row >> cols;

    if(row <= 0 || cols <= 0 || row > 100 || cols > 100){
        cout << "Invalid matrix dimensions";
        return 0;
    }

    int matrix[100][100];

    cout << "Enter matrix elements :";
    for(int i = 0; i < row; i++){
        for(int j = 0; j < cols; j++){
            cin >> matrix[i][j];
        }
    }

    cout << "Matrix :" << endl;

    for(int i = 0; i < row; i++){
        for(int j = 0; j < cols; j++){
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }


    return 0;
}