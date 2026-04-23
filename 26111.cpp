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

    bool is_open = false;
    int cnt = 0;
    ll result = 0;
    for (char c : s) {
        if (c == '(') {
            is_open = true;
            cnt += 1;
        } else if (c == ')') {
            if (is_open) {
                result += (cnt - 1);
            }
            is_open = false;
            cnt -= 1;
        }
    }
    cout << result << "\n";

    return 0;
}
