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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        string s;
        cin >> s;

        int result = 0;
        for (int i = 0; i < s.size() / 8; i++) {
            int cnt = 0;
            for (int j = 0; j < 7; j++) {
                if (s[i * 8 + j] == '1') cnt++;
            }

            int f_bit_index = i * 8 + 7;
            if (cnt % 2 != s[f_bit_index] - '0') result++;
        }

        cout << result << "\n";
    }

    return 0;
}