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

    vector<vector<int>> arr(10, vector<int>(10));
    arr[1][3] = 2;
    arr[1][7] = 4;
    arr[1][9] = 5;

    arr[2][8] = 5;

    arr[3][1] = 2;
    arr[3][7] = 5;
    arr[3][9] = 6;

    arr[4][6] = 5;

    arr[6][4] = 5;

    arr[7][1] = 4;
    arr[7][3] = 5;
    arr[7][9] = 8;

    arr[8][2] = 5;

    arr[9][1] = 5;
    arr[9][3] = 6;
    arr[9][7] = 8;

    int n;
    cin >> n;
    int current = 0;
    vector<bool> visited(10);
    visited[current] = true;
    string result = "YES";
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;

        if (visited[x]) {
            result = "NO";
            break;
        }

        if (arr[current][x] != 0 && !visited[arr[current][x]]) {
            result = "NO";
            break;
        }

        visited[x] = true;
        current = x;
    }
    cout << result << "\n";

    return 0;
}
