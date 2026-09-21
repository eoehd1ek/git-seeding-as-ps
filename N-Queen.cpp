#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 13;
vector<int> arr(LIMIT);

bool able(int depth) {
    for (int i = 0; i < depth; ++i) {
        const int diff_row = abs(depth - i);
        const int diff_col = abs(arr[depth] - arr[i]);
        if (arr[i] == arr[depth] || diff_row == diff_col) {
            return false;
        }
    }
    return true;
}

int dfs(int depth, int n) {
    if (depth == n) {
        return 1;
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        arr[depth] = i;
        if (!able(depth)) {
            continue;
        }

        result += dfs(depth + 1, n);
    }
    return result;
}

int solution(int n) {
    return dfs(0, n);
}
