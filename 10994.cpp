#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    int size = (n - 1) * 4 + 1;
    vector<vector<char>> arr(size, vector<char>(size, ' '));
    for (int k = 0; k < n; ++k) {
        for (int i = k * 2; i < size - (k * 2); ++i) {
            arr[i][k * 2] = '*';
            arr[i][size - k * 2 - 1] = '*';
        }
        for (int j = k * 2; j < size - (k * 2); ++j) {
            arr[k * 2][j] = '*';
            arr[size - k * 2 - 1][j] = '*';
        }
    }

    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            cout << arr[i][j];
        }
        cout << "\n";
    }

    return 0;
}