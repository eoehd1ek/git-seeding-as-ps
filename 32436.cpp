#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

void rotate_matrix(vector<vector<int>>& arr) {
    const int n = arr.size();
    const int back = arr[0].size() - 1;
    for (int i = 0; i < n / 2; ++i) {
        for (int j = 0; j < (n - 1) - (2 * i); ++j) {
            swap(arr[i][i + j], arr[back - i - j][i]);         // {0,0} {1,0}
            swap(arr[i][i + j], arr[back - i][back - i - j]);  // {0,0} {1,1}
            swap(arr[i][i + j], arr[i + j][back - i]);         // {0,0} {0,1}
        }
    }
}

bool check(const vector<vector<int>>& arr) {
    for (int i = 0; i < arr.size(); ++i) {
        for (int j = 0; j < arr.size() - 1; ++j) {
            if (arr[i][j] > arr[i][j + 1]) return false;
        }
    }
    for (int j = 0; j < arr.size(); ++j) {
        for (int i = 0; i < arr.size() - 1; ++i) {
            if (arr[i][j] > arr[i + 1][j]) return false;
        }
    }

    return true;
}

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
    vector<vector<int>> arr(n, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    for (int i = 0; i <= 4; ++i) {
        if (check(arr)) {
            cout << i << "\n";
            break;
        }
        rotate_matrix(arr);
    }

    return 0;
}