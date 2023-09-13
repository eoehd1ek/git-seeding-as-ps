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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n;
        cin >> n;
        int result = 0;
        for (int i = n; i >= 0; --i) {
            string s = to_string(i);
            bool is_able = true;
            for (int i = 0; i < s.size() - 1; ++i) {
                if (s[i] > s[i + 1]) {
                    is_able = false;
                    break;
                }
            }
            if (is_able) {
                result = i;
                break;
            }
        }
        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}