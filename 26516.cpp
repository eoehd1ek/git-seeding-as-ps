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

    while (true) {
        string s;
        cin >> s;
        if (s == "0") break;

        int max_index = 0;
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] > s[max_index]) {
                max_index = i;
            }
        }

        int m = s[max_index] - '0';
        if (m % 2 == 0) {
            m += 4;
            m %= 10;
            s[max_index] = m + '0';
        } else {
            s[max_index] = '0';
        }
        s = to_string(stoi(s));
        cout << s << "\n";
    }

    return 0;
}