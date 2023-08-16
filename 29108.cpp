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
    string result = "Correct";
    for (int i = 0; i < min((int)s.size(), 2); ++i) {
        if (!isalpha(s[i])) {
            result = "Incorrect";
        }
    }
    for (int i = 2; i < s.size(); ++i) {
        if (!isdigit(s[i])) {
            result = "Incorrect";
        }
    }
    if (s.size() < 3) {
        result = "Incorrect";
    }

    cout << result << "\n";

    return 0;
}