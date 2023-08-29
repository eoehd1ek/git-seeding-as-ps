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
    vector<string> arr(n * 2);
    for (int i = 0; i < n * 2; ++i) {
        cin >> arr[i];
    }

    vector<vector<bool>> first(m, vector<bool>(129));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            first[j][arr[i][j]] = true;
        }
    }

    vector<vector<bool>> second(m, vector<bool>(129));
    for (int i = n; i < n * 2; ++i) {
        for (int j = 0; j < m; ++j) {
            second[j][arr[i][j]] = true;
        }
    }

    int result = 0;
    for (int i = 0; i < m; ++i) {
        bool is_able = true;

        if (first[i]['A'] && second[i]['A']) {
            is_able = false;
        }
        if (first[i]['C'] && second[i]['C']) {
            is_able = false;
        }
        if (first[i]['G'] && second[i]['G']) {
            is_able = false;
        }
        if (first[i]['T'] && second[i]['T']) {
            is_able = false;
        }
        result += is_able;
    }
    cout << result << "\n";

    return 0;
}