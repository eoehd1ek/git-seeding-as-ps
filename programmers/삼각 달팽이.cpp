#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy = {{1, 0}, {0, 1}, {-1, -1}};

vector<int> solution(int n) {
    vector<vector<int>> arr(n, vector<int>(n));

    int cnt = 1;
    int d_index = 0;
    int y = -1;
    int x = 0;
    for (int i = n; i >= 1; --i) {
        for (int j = 0; j < i; ++j) {
            y += xy[d_index].first;
            x += xy[d_index].second;
            arr[y][x] = cnt;
            cnt += 1;
        }
        d_index = (d_index + 1) % xy.size();
    }

    vector<int> result(n * (n + 1) / 2);
    int idx = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j <= i; ++j) {
            result[idx] = arr[i][j];
            idx += 1;
        }
    }
    return result;
}
