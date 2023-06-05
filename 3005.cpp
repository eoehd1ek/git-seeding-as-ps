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
    vector<vector<char>> arr(n, vector<char>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    vector<string> result;
    for (int i = 0; i < n; ++i) {
        string sub;
        for (int j = 0; j < m; ++j) {
            if (arr[i][j] == '#') {
                if (!sub.empty() && sub.size() >= 2) {
                    result.push_back(sub);
                }
                sub = "";
            } else {
                sub += arr[i][j];
            }
        }
        if (sub.size() >= 2) {
            result.push_back(sub);
        }
    }

    for (int j = 0; j < m; ++j) {
        string sub;
        for (int i = 0; i < n; ++i) {
            if (arr[i][j] == '#') {
                if (!sub.empty() && sub.size() >= 2) {
                    result.push_back(sub);
                }
                sub = "";
            } else {
                sub += arr[i][j];
            }
        }
        if (sub.size() >= 2) {
            result.push_back(sub);
        }
    }

    sort(result.begin(), result.end());
    cout << result.front() << "\n";

    return 0;
}