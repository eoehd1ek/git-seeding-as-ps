#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_like_moo(const string& s) {
    if (s[0] == 'M' || s[1] == 'O' || s[2] == 'O') return false;
    return (s[0] != s[1] && s[1] == s[2]);
}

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
    map<string, int> mp;
    vector<vector<char>> arr(n, vector<char>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> arr[i][j];
        }
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (i < n - 2) {
                string s = {arr[i][j], arr[i + 1][j], arr[i + 2][j]};
                if (is_like_moo(s)) mp[s] += 1;
                reverse(s.begin(), s.end());
                if (is_like_moo(s)) mp[s] += 1;
            }

            if (j < m - 2) {
                string s = {arr[i][j], arr[i][j + 1], arr[i][j + 2]};
                if (is_like_moo(s)) mp[s] += 1;
                reverse(s.begin(), s.end());
                if (is_like_moo(s)) mp[s] += 1;
            }

            if (i < n - 2 && j < m - 2) {
                string s = {arr[i][j], arr[i + 1][j + 1], arr[i + 2][j + 2]};
                if (is_like_moo(s)) mp[s] += 1;
                reverse(s.begin(), s.end());
                if (is_like_moo(s)) mp[s] += 1;
            }

            if (i < n - 2 && j >= 2) {
                string s = {arr[i][j], arr[i + 1][j - 1], arr[i + 2][j - 2]};
                if (is_like_moo(s)) mp[s] += 1;
                reverse(s.begin(), s.end());
                if (is_like_moo(s)) mp[s] += 1;
            }
        }
    }

    int result = 0;
    for (auto it : mp) {
        result = max(result, it.second);
    }
    cout << result << "\n";

    return 0;
}