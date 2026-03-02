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

    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    int cnt = 0;
    int result = 1;
    for (char c : s) {
        if (c == '0') {
            cnt += 1;
        } else {
            cnt = 0;
        }

        if (cnt >= k) {
            result = 0;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}
