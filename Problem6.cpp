//
// Created by Asus ROG on 04.11.2025.
//
#include <iostream>
using namespace std;

int main() {
    int n, m;
    double matrix[100][100];

    cout << "Enter number of rows and columns: ";
    cin >> n >> m;

    cout << "Enter the elements of the matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }


    for (int i = 0; i < n; i++) {
        double sum = 0;
        for (int j = 0; j < m; j++) {
            sum += matrix[i][j];
        }
        double average = sum / m;
        cout << "Average of row " << i << " = " << average << endl;
    }

    return 0;
}