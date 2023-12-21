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

    int n = 0;
    cin >> n;

    vector<vector<char>> arr(n, vector<char>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    int result = 1;
    for (int i = 0; i < n; ++i) {
        vector<int> color(129);
        color[arr[i][0]] += 1;
        char current = arr[i][0];
        int cnt = 1;
        for (int j = 1; j < n; ++j) {
            color[arr[i][j]] += 1;
            if (current == arr[i][j]) {
                cnt += 1;
            } else {
                current = arr[i][j];
                cnt = 1;
            }
            if (cnt >= 3) result = 0;
        }
        if (color['B'] != color['W']) result = 0;
    }

    for (int j = 0; j < n; ++j) {
        vector<int> color(129);
        color[arr[0][j]] += 1;
        char current = arr[0][j];
        int cnt = 1;
        for (int i = 1; i < n; ++i) {
            color[arr[i][j]] += 1;
            if (current == arr[i][j]) {
                cnt += 1;
            } else {
                current = arr[i][j];
                cnt = 1;
            }
            if (cnt >= 3) result = 0;
        }
        if (color['B'] != color['W']) result = 0;
    }
    cout << result << "\n";

    return 0;
}