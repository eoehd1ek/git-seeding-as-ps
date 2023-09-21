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

    vector<int> result(n);
    if (n == 2) {
        result = {1, 1};
    } else {
        int first = (arr[0][1] + arr[0][2] - arr[1][2]) / 2;
        result[0] = first;
        for (int i = 1; i < n; ++i) {
            result[i] = arr[0][i] - first;
        }
    }
    for (int i : result) {
        cout << i << " ";
    }
    cout << "\n";

    return 0;
}
