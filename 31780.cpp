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

    set<ll> st;

    ll n, m;
    cin >> n >> m;

    deque<ll> q;
    q.push_back(n);
    ll result = 0;
    for (int i = 0; i <= m; ++i) {
        int cnt = q.size();
        for (int j = 0; j < cnt; ++j) {
            ll current = q.front();
            q.pop_front();

            result += current;

            ll first = current / 2;
            ll second = (current + 1) / 2;
            q.push_back(first);
            q.push_back(second);
        }
    }
    cout << result << "\n";

    return 0;
}
