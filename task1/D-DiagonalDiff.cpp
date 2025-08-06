#include <iostream>
#include <vector>
#include <cmath>

using namespace std;
int diagonalDifference(const vector<vector<int> >& arr, int n) {
    long long left_to_right = 0;
    long long right_to_left = 0;
    for (int i = 0; i < n; ++i) {
        left_to_right += arr[i][i];
        right_to_left += arr[i][n - 1 - i];
    }
    return abs(left_to_right - right_to_left);
}

int main() {
    int n;
    //cout << "enter the size of the matrix \n";
    cin >> n;
    vector<vector<int> > arr(n, vector<int>(n));
    //cout << "full the matrix";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }
    cout << diagonalDifference(arr, n) << endl;

    return 0;
}
