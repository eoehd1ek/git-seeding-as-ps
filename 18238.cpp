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

    const int MOD = 26;
    string s;
    cin >> s;

    int prev = 0;
    int result = 0;
    for (char c : s) {
        int current = c - 'A';
        int plus = (prev + MOD - current) % MOD;
        result += min(plus, MOD - plus);
        prev = current;
    }
    cout << result << "\n";

    return 0;
}
