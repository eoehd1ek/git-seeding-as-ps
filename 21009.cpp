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
    vector<vector<int>> arr(n, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    for (int j = 0; j < n; ++j) {
        int result = 0;
        int high = 0;
        for (int i = 0; i < n; ++i) {
            if (arr[i][j] > high) {
                result += 1;
                high = arr[i][j];
            }
        }
        cout << result << " ";
    }

    cout << "\n";
    for (int i = 0; i < n; ++i) {
        int result = 0;
        int high = 0;
        for (int j = 0; j < n; ++j) {
            if (arr[i][j] > high) {
                result += 1;
                high = arr[i][j];
            }
        }
        cout << result << "\n";
    }

    return 0;
}