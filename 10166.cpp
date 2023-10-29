#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}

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
    set<pair<int, int>> st;
    for (int i = n; i <= m; ++i) {
        for (int j = 1; j <= i; ++j) {
            int g = gcd(i, j);
            st.insert({i / g, j / g});
        }
    }

    int result = st.size();
    cout << result << "\n";

    return 0;
}