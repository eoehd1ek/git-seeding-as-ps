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

    const int SIZE = 10;
    int n, m;
    cin >> n >> m;
    n -= 1;
    m -= 1;

    vector<vector<char>> arr(SIZE, vector<char>(SIZE));
    vector<pair<int, int>> booms;
    for (int i = 0; i < SIZE; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == 'o') {
                booms.push_back({i, j});
            }
        }
    }

    for (const pair<int, int> p : booms) {
        for (int i = 0; i < SIZE; ++i) {
            arr[i][p.second] = 'o';
        }

        for (int j = 0; j < SIZE; ++j) {
            arr[p.first][j] = 'o';
        }
    }

    int result = INF;
    for (int i = 0; i < SIZE; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            if (arr[i][j] == 'o') {
                continue;
            }
            result = min(result, abs(n - i) + abs(m - j));
        }
    }
    cout << result << "\n";

    return 0;
}