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
        string s, equal;
        double n;
        cin >> s >> equal >> n;
        double result = 0;
        if (s == "H") {
            result = -log10(n);
        } else {
            result = 14 + log10(n);
        }
        cout.precision(2);
        cout << fixed;
        cout << result << "\n";
    }

    return 0;
}