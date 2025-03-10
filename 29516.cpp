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
    vector<int> cnt(129);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
            cnt[arr[i][j]] += 1;
        }
    }

    string result = "No";
    for (int i = 0; i < n; ++i) {
        vector<int> candi = cnt;
        for (int j = 0; j < m; ++j) {
            candi[arr[i][j]] -= 1;
        }

        int expected = n * m - m;
        for (int k = 'a'; k <= 'z'; ++k) {
            if (candi[k] == expected) {
                result = "Yes";
                break;
            }
        }
    }

    for (int j = 0; j < m; ++j) {
        vector<int> candi = cnt;
        for (int i = 0; i < n; ++i) {
            candi[arr[i][j]] -= 1;
        }

        int expected = n * m - n;
        for (int k = 'a'; k <= 'z'; ++k) {
            if (candi[k] == expected) {
                result = "Yes";
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}