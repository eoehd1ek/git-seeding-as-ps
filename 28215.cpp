#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, k;
vector<pair<int, int>> arr;
vector<int> pick(3);

int get_distance(const pair<int, int>& a, const pair<int, int>& b) {
    return abs(a.first - b.first) + abs(a.second - b.second);
}

int dfs(int start_i, int depth, int k) {
    if (depth == k) {
        int result = 0;
        for (int i = 0; i < n; ++i) {
            int current = INF;
            for (int j = 0; j < k; ++j) {
                current = min(current, get_distance(arr[i], arr[pick[j]]));
            }
            result = max(result, current);
        }
        return result;
    }
    if (start_i >= n) return INF;

    int result = INF;
    for (int i = start_i; i < n; ++i) {
        pick[depth] = i;
        result = min(result, dfs(i + 1, depth + 1, k));
    }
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

    cin >> n >> k;
    arr.resize(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    int result = dfs(0, 0, k);
    if (n == k) result = 0;
    cout << result << "\n";

    return 0;
}