#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<vector<int>> arr;

vector<int> dfs(int y, int x, int range) {
    if (range <= 1) {
        int target = arr[y][x];
        return {target == 0, target == 1};
    }

    int target = arr[y][x];
    bool is_able = true;
    for (int i = y; i < y + range; ++i) {
        for (int j = x; j < x + range; ++j) {
            if (arr[i][j] != target) {
                is_able = false;
                break;
            }
        }
        if (!is_able) break;
    }

    if (is_able) {
        return {target == 0, target == 1};
    } else {
        const int half = range / 2;
        vector<int> a = dfs(y, x, half);
        vector<int> b = dfs(y, x + half, half);
        vector<int> c = dfs(y + half, x, half);
        vector<int> d = dfs(y + half, x + half, half);

        vector<int> result(2);
        result[0] += a[0] + b[0] + c[0] + d[0];
        result[1] += a[1] + b[1] + c[1] + d[1];
        return result;
    }
}

vector<int> solution(vector<vector<int>> board) {
    arr = board;

    vector<int> result = dfs(0, 0, arr.size());
    return result;
}
