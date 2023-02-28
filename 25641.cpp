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
    cin >> n;
    string s;
    cin >> s;

    int so = 0;
    int tt = 0;
    int result_index = 0;
    for (int i = n - 1; i >= 0; --i) {
        if (s[i] == 's') {
            so += 1;
        } else {
            tt += 1;
        }

        if (so == tt) {
            result_index = i;
        }
    }

    string result = s.substr(result_index);
    cout << result << "\n";

    return 0;
}