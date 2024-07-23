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

    int n;
    cin >> n;
    vector<pair<ll, ll>> arr(n);
    for (int i = 0; i < n; ++i) {
        ll sh, sm, ss, sms;
        ll eh, em, es, ems;
        char deli;
        cin >> sh >> deli >> sm >> deli >> ss >> deli >> sms;
        const ll start = sh * 3600000 + sm * 60000 + ss * 1000 + sms;
        cin >> eh >> deli >> em >> deli >> es >> deli >> ems;
        const ll end = eh * 3600000 + em * 60000 + es * 1000 + ems;
        arr[i].first = start;
        arr[i].second = end;
    }

    priority_queue<ll, vector<ll>, greater<ll>> q;
    sort(arr.begin(), arr.end());
    ll result = 0;
    for (const auto [start, end] : arr) {
        while (!q.empty() && q.top() <= start) {
            q.pop();
        }
        q.push(end);
        result = max(result, (ll)q.size());
    }
    cout << result << "\n";

    return 0;
}