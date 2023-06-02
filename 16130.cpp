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
        int prev = 0;
        int result = 0;
        bool is_four = false;
        bool is_over_four = false;
        for (char c : s) {
            int current = prev;
            if (isalpha(c)) {
                current += c - 'A' + 10;
            } else {
                current += c - '0';
            }
            if (prev / 10 < current / 10) {
                if (current / 10 == 4) {
                    is_four = true;
                    break;
                } else if (current / 10 > 4) {
                    is_over_four = true;
                    break;
                } else {
                    result += current / 10;
                }
            }
            prev = current;
        }

        cout << result;
        if (is_four) {
            cout << "(weapon)";
        } else if (is_over_four) {
            cout << "(09)";
        }
        cout << "\n";
    }

    return 0;
}