#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> arr;

int rec(int start_i, int start_j, int size) {
    if (size == 2) {
        vector<int> temp = {
            arr[start_i][start_j],
            arr[start_i + 1][start_j],
            arr[start_i][start_j + 1],
            arr[start_i + 1][start_j + 1]};
        sort(temp.begin(), temp.end());
        return temp[2];
    }

    int next_size = size / 2;
    vector<int> temp = {
        rec(start_i, start_j, next_size),
        rec(start_i + next_size, start_j, next_size),
        rec(start_i, start_j + next_size, next_size),
        rec(start_i + next_size, start_j + next_size, next_size)};
    sort(temp.begin(), temp.end());
    return temp[2];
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
    arr = vector<vector<int>>(n, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    int result = rec(0, 0, n);
    cout << result << "\n";

    return 0;
}
