#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int n = 5;

int get_line(const vector<vector<bool>>& arr) {
    int result = 0;
    for (int i = 0; i < n; ++i) {
        int cnt = 0;
        for (int j = 0; j < n; ++j) {
            cnt += arr[i][j];
        }
        result += (cnt == 5);
    }
    for (int j = 0; j < n; ++j) {
        int cnt = 0;
        for (int i = 0; i < n; ++i) {
            cnt += arr[i][j];
        }
        result += (cnt == 5);
    }
    result += (arr[0][0] + arr[1][1] + arr[2][2] + arr[3][3] + arr[4][4] == 5);
    result += (arr[0][4] + arr[1][3] + arr[2][2] + arr[3][1] + arr[4][0] == 5);
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<pair<int, int>> index(n * n + 1);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            int x;
            cin >> x;
            index[x] = {i, j};
        }
    }

    vector<vector<bool>> arr(n, vector<bool>(n));
    int result = 0;
    for (int i = 0; i < n * n; ++i) {
        int x;
        cin >> x;
        pair<int, int> p = index[x];
        arr[p.first][p.second] = true;
        result += 1;
        int line = get_line(arr);
        if (line >= 3) {
            break;
        }
    }
    cout << result << "\n";

    return 0;
}