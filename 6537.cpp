#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll dfs(ll n) {
    if (n == 1) return 1;
    if (n % 2 == 0) {
        ll result = 2 * dfs(n / 2) - 1;
        return result;
    } else {
        ll result = dfs(n - 1) + 2;
        return result;
    }
}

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
        if (s == "00e0") break;

        ll n = stoll(s.substr(0, 2)) * pow(10, s[3] - '0');
        ll result = dfs(n);
        cout << result << "\n";
    }

    return 0;
}
