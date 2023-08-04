#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_fal(const string& s) {
    for (int i = 0; i < s.size() / 2; ++i) {
        if (s[i] != s[s.size() - i - 1])
            return false;
    }
    return true;
}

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
    const int n = s.size();
    string result = "Odd.";
    for (int i = 0; i < n; ++i) {
        for (int j = 1; j < n - i; ++j) {
            string sub = s.substr(i, j);
            if (is_fal(sub) && sub.size() % 2 == 0) {
                result = "Or not.";
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}