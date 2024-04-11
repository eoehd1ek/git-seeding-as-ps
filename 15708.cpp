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

    ll n, t, p;
    cin >> n >> t >> p;

    vector<ll> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    priority_queue<ll> q;
    ll mining_cost = 0;
    ll result = 0;
    for (int i = 0; i < n; ++i) {
        mining_cost += arr[i];
        q.push(arr[i]);
        const ll move_cost = p * i;
        while (!q.empty() && mining_cost + move_cost > t) {
            mining_cost -= q.top();
            q.pop();
        }
        result = max(result, (ll)q.size());
    }
    cout << result << "\n";

    return 0;
}