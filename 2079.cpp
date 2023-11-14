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

    string s;
    cin >> s;
    s.insert(s.begin(), ' ');

    // 원소 1개 or 2개인 팰린드롬 체크
    vector<vector<bool>> palindrome(s.size(), vector<bool>(s.size()));
    for (int i = 1; i < s.size(); ++i) {
        palindrome[i][i] = true;
        palindrome[i - 1][i] = (s[i - 1] == s[i]);
    }

    // 팰린드롬 체크
    for (int i = 1; i < s.size(); ++i) {
        int l = i - 1;
        int r = i + 1;
        while ((l >= 1 && r < s.size()) && (s[l] == s[r])) {
            palindrome[l][r] = true;
            l -= 1;
            r += 1;
        }

        if (!palindrome[i][i + 1]) continue;
        l = i;
        r = i + 1;
        while ((l >= 1 && r < s.size()) && (s[l] == s[r])) {
            palindrome[l][r] = true;
            l -= 1;
            r += 1;
        }
    }

    vector<int> dp(s.size());
    for (int end = 1; end < s.size(); ++end) {
        dp[end] = INF;
        for (int start = 1; start < s.size(); ++start) {
            if (!palindrome[start][end]) continue;
            dp[end] = min(dp[end], dp[start - 1] + 1);
        }
    }
    int result = dp[s.size() - 1];
    cout << result << "\n";

    return 0;
}
