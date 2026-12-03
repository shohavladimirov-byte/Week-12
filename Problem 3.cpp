#include <iostream>
#include <vector>
using namespace std;


int diagonalSum(const int mat[][100], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                sum += mat[i][j];
            }
        }
        sum += mat[i][n-1-i];
    }
    if (n%2==0) {
        return sum;
    }
    else {
        return sum - mat[n/2][n/2];
    }
}




int main() {
    int n;
    cin >> n;
    int mat[n][100];
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> mat[i][j];
        }
    }

    cout << diagonalSum(mat, n) << endl;
}
