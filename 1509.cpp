#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool palindrome[3000][3000];
int dp[3000];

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

    for (int i = 1; i < s.size(); i++) {
        palindrome[i][i] = true;
        if (s[i - 1] == s[i]) {
            palindrome[i - 1][i] = true;
        }
    }

    for (int i = 0; i < s.size(); i++) {
        int l = i - 1;
        int r = i + 1;
        while (l >= 0 && r < s.size()) {
            if (s[l] != s[r]) break;
            palindrome[l][r] = true;
            l--;
            r++;
        }

        if (palindrome[i][i + 1]) {
            l = i;
            r = i + 1;
            while (l >= 0 && r < s.size()) {
                if (s[l] != s[r]) break;
                palindrome[l][r] = true;
                l--;
                r++;
            }
        }
    }

    for (int end = 1; end < s.size(); end++) {
        dp[end] = INF;
        for (int start = 1; start < s.size(); start++) {
            if (palindrome[start][end]) {
                dp[end] = min(dp[end], dp[start - 1] + 1);
            }
        }
    }

    int result = dp[s.size() - 1];
    cout << result << "\n";

    return 0;
}