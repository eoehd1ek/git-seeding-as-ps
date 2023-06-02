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

    int n;
    string s;
    cin >> n >> s;

    vector<string> result(4);
    result[n] = s;
    if (n == 1) {
        // 1 -> 2
        for (int i = 0; i < s.size(); ++i) {
            char c = s[i];
            if (isupper(c)) {
                result[2] += "_";
                result[2] += tolower(c);
            } else {
                result[2] += c;
            }
        }
        // 1 -> 3
        result[3] += toupper(s[0]);
        for (int i = 1; i < s.size(); ++i) {
            result[3] += s[i];
        }
    } else if (n == 2) {
        // 2 -> 1
        for (int i = 0; i < s.size(); ++i) {
            char c = s[i];
            if (c == '_') {
                i += 1;
                c = s[i];
                result[1] += toupper(c);
            } else {
                result[1] += c;
            }
        }
        // 2 -> 3
        result[3] += toupper(s[0]);
        for (int i = 1; i < s.size(); ++i) {
            char c = s[i];
            if (c == '_') {
                i += 1;
                c = s[i];
                result[3] += toupper(c);
            } else {
                result[3] += c;
            }
        }
    } else if (n == 3) {
        // 3 -> 1, 2
        result[1] += tolower(s[0]);
        result[2] += tolower(s[0]);
        for (int i = 1; i < s.size(); ++i) {
            char c = s[i];
            result[1] += c;

            if (isupper(c)) {
                result[2] += "_";
                result[2] += tolower(c);
            } else {
                result[2] += c;
            }
        }
    }

    for (int i = 1; i <= 3; ++i) {
        cout << result[i] << "\n";
    }

    return 0;
}