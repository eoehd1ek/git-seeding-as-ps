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

    ll n, m, a, k;
    cin >> n >> m >> a >> k;
    ll out_player = (n * m) - a;
    ll other_out_player = out_player - (m - k);

    // 다른 팀들이 최대한 안 질 때
    ll first = n - max(0ll, other_out_player - ((n - 1) * (m - 1)));
    // 다른 팀들이 빠르게 질 때
    ll second = n - ((other_out_player) / m);

    // cout << first << " " << second << "\n";
    cout << max(first, second) << " " << min(first, second) << "\n";

    return 0;
}