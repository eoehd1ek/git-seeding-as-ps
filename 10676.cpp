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

    int a, b, n;
    cin >> a >> b >> n;
    vector<int> cost(n);
    vector<vector<int>> arr(n);
    for (int i = 0; i < n; ++i) {
        int m;
        cin >> cost[i] >> m;
        arr[i] = vector<int>(m);
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<set<int>> first(n);
    vector<set<int>> second(n);
    for (int i = 0; i < n; ++i) {
        bool is_start = false;
        for (const int node : arr[i]) {
            if (node == a) {
                is_start = true;
                continue;
            }
            if (!is_start) continue;
            first[i].insert(node);
        }

        bool is_end = false;
        for (int j = arr[i].size() - 1; j >= 0; --j) {
            const int node = arr[i][j];
            if (node == b) {
                is_end = true;
                continue;
            }
            if (!is_end) continue;
            second[i].insert(node);
        }
    }

    int result = INF;
    // 경로 1개 사용
    for (int i = 0; i < n; ++i) {
        if (first[i].find(b) != first[i].end()) {
            result = min(result, cost[i]);
        }
    }
    // 경로 2개 사용
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (i == j) continue;
            if (first[i].empty() || second[j].empty()) continue;

            for (const int node : first[i]) {
                if (second[j].find(node) != second[j].end()) {
                    result = min(result, cost[i] + cost[j]);
                    break;
                }
            }
        }
    }

    if (result >= 654321) result = -1;
    cout << result << "\n";

    return 0;
}