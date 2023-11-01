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
    string a, b;
    cin >> a >> b;
    int t;
    cin >> t;
    reverse(a.begin(), a.end());

    t = min(t, n + m);
    a = string(t, ' ') + a;
    b = string(n, ' ') + b;
    for (int i = 0; i < max(a.size(), b.size()); ++i) {
        if (i < b.size() && b[i] != ' ') cout << b[i];
        if (i < a.size() && a[i] != ' ') cout << a[i];
    }
    cout << "\n";

    return 0;
}