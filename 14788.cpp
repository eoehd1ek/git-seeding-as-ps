#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

char convert(char c) {
    if (c == '-')
        return '+';
    else
        return '-';
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        string s;
        cin >> s;
        int k;
        cin >> k;

        int result = 0;
        for (int i = 0; i < s.size() - k + 1; ++i) {
            if (s[i] == '-') {
                for (int j = i; j < i + k; ++j) {
                    s[j] = convert(s[j]);
                }
                result += 1;
            }
        }

        bool is_able = true;
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == '-') {
                is_able = false;
                break;
            }
        }
        cout << "Case #" << current_tc << ": ";
        if (is_able) {
            cout << result;
        } else {
            cout << "IMPOSSIBLE";
        }
        cout
            << "\n";
    }
    return 0;
}