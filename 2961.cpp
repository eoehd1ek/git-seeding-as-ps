#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n;
ll result = LLONG_MAX;
vector<pair<ll, ll>> arr;

void dfs(int start, ll a, ll b) {
    ll diff = abs(a - b);
    result = min(result, diff);
    if (start == n) {
        return;
    }

    for (int i = start; i < n; ++i) {
        ll next_a = a * arr[i].first;
        ll next_b = b + arr[i].second;
        ll next_diff = abs(next_a - next_b);
        dfs(i + 1, next_a, next_b);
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

    cin >> n;
    arr.resize(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }
    for (int i = 0; i < n; ++i) {
        dfs(i + 1, arr[i].first, arr[i].second);
    }
    cout << result << "\n";

    return 0;
}
