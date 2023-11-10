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

    int n, m;
    cin >> n >> m;
    int max_cnt = 0;
    int max_amount = 0;
    while (n-- > 0) {
        string s;
        cin >> s;

        bool is_white = true;
        int cnt = 0;
        for (char c : s) {
            if (c == '1' && is_white) {
                cnt += 1;
                is_white = false;
            } else if (c == '0') {
                is_white = true;
            }
        }
        if (cnt > max_cnt) {
            max_cnt = cnt;
            max_amount = 1;
        } else if (cnt == max_cnt) {
            max_amount += 1;
        }
    }
    cout << max_cnt << " " << max_amount << "\n";

    return 0;
}
