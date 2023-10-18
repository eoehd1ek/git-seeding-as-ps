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

    ll d, n, m;
    cin >> d >> n >> m;
    vector<ll> first(n);
    for (int i = 0; i < n; ++i) {
        cin >> first[i];
    }
    vector<ll> second(m);
    ll sum = 0;
    for (int i = 0; i < m; ++i) {
        cin >> second[i];
        sum += second[i];
    }

    d += sum;
    ll result = m;
    for (int i = 0; i < n; ++i) {
        d -= first[i];
        if (d < 0) break;
        result += 1;
    }
    cout << result << "\n";

    return 0;
}