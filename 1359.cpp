#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m, k;
vector<vector<int>> arr;
vector<int> candidate;

void dfs(int start, int depth) {
    if (depth == m) {
        arr.push_back(candidate);
        return;
    }

    for (int i = start; i <= n; ++i) {
        candidate[depth] = i;
        dfs(i + 1, depth + 1);
    }
}

int calc_match_count() {
    int result = 0;

    const int i = 0;
    for (int j = 0; j < arr.size(); ++j) {
        int match_count = 0;
        for (int x = 0; x < arr[i].size(); ++x) {
            for (int y = 0; y < arr[j].size(); ++y) {
                if (arr[i][x] == arr[j][y]) {
                    match_count += 1;
                }
            }
        }
        if (match_count >= k) {
            result += 1;
        }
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

    cin >> n >> m >> k;
    candidate.resize(m);

    dfs(1, 0);
    int total_count = arr.size();
    int match_count = calc_match_count();
    double result = (double)match_count / total_count;
    cout << fixed << setprecision(10);
    cout << result << "\n";

    return 0;
}
