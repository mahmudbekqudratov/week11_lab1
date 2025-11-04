//
// Created by Asus ROG on 04.11.2025.
//
#include <iostream>
using namespace std;

const int SIZE = 4;

double sumColumn(const double m[][SIZE], int rowSize, int columnIndex) {
    double sum = 0;

    for (int row = 0; row < rowSize; row++) {
        sum += m[row][columnIndex];
    }

    return sum;
}

int main() {
    int ROWS ;
    cout << "Enter row size: ";
    cin >> ROWS;
    double matrix[ROWS][SIZE];


    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> matrix[i][j];
        }
    }

    for (int col = 0; col < SIZE; col++) {
        cout << "Sum of column " << col << " = " << sumColumn(matrix, ROWS, col) << endl;
    }

    return 0;
}