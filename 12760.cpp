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

    int n, m;
    cin >> n >> m;
    vector<vector<int>> arr(n + 1, vector<int>(m));
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
        sort(arr[i].rbegin(), arr[i].rend());
    }

    vector<int> score(n + 1);
    for (int j = 0; j < m; ++j) {
        int high = 0;
        for (int i = 1; i <= n; ++i) {
            high = max(high, arr[i][j]);
        }

        for (int i = 1; i <= n; ++i) {
            if (arr[i][j] == high) {
                score[i] += 1;
            }
        }
    }

    int max_score = *max_element(score.begin() + 1, score.end());
    for (int i = 1; i <= n; ++i) {
        if (max_score == score[i]) {
            cout << i << " ";
        }
    }
    cout << "\n";

    return 0;
}