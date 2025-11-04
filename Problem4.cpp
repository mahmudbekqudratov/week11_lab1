//
// Created by Asus ROG on 04.11.2025.
//
#include <iostream>
using namespace std;

int findMax(const int arr[][100], int n, int m) {
    int maxElement = arr[0][0];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > maxElement) {
                maxElement = arr[i][j];
            }
        }
    }

    return maxElement;
}

int main() {
    int n, m;
    int arr[100][100];

    cin >> n >> m;


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    int maxVal = findMax(arr, n, m);
    cout << maxVal << endl;

    return 0;
}
