#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<char>> arr;

void dfs(int start_i, int start_j, int end_i, int end_j, int current) {
    if (current > 3) {
        int half_i = (end_i - start_i) / 2;
        int half_j = (end_j - start_j) / 2;

        dfs(start_i,
            start_j + half_j / 2 + 1,
            start_i + half_i,
            end_j - half_j / 2 - 1,
            current / 2);

        dfs(start_i + half_i,
            start_j,
            end_i,
            start_j + half_j - 1,
            current / 2);
        dfs(start_i + half_i,
            start_j + half_j + 1,
            end_i,
            end_j,
            current / 2);
    } else {
        arr[start_i][start_j + 2] = '*';
        arr[start_i + 1][start_j + 1] = '*';
        arr[start_i + 1][start_j + 3] = '*';

        arr[start_i + 2][start_j] = '*';
        arr[start_i + 2][start_j + 1] = '*';
        arr[start_i + 2][start_j + 2] = '*';
        arr[start_i + 2][start_j + 3] = '*';
        arr[start_i + 2][start_j + 4] = '*';
    }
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
    int bot = n / 3;
    int width = (bot * 5) + bot - 1;
    int height = (bot * 3);
    arr = vector<vector<char>>(height, vector<char>(width, ' '));
    dfs(0, 0, height, width, n);

    for (const auto& i : arr) {
        for (char j : i) {
            cout << j;
        }
        cout << "\n";
    }

    return 0;
}