#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_size(const pair<ll, ll>& a, const pair<ll, ll>& b, const pair<ll, ll>& c) {
    return (b.first - a.first) * (c.second - a.second) - (b.second - a.second) * (c.first - a.first);
}

bool is_parallel_x(const pair<ll, ll>& a, const pair<ll, ll>& b, const pair<ll, ll>& c) {
    return a.first == b.first ||
           a.first == c.first ||
           b.first == c.first;
}

bool is_parallel_y(const pair<ll, ll>& a, const pair<ll, ll>& b, const pair<ll, ll>& c) {
    return a.second == b.second ||
           a.second == c.second ||
           b.second == c.second;
}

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
        cin >> arr[i].first >> arr[i].second;
    }

    ll result = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            for (int k = j + 1; k < n; ++k) {
                if (is_parallel_x(arr[i], arr[j], arr[k]) && is_parallel_y(arr[i], arr[j], arr[k])) {
                    ll size = abs(get_size(arr[i], arr[j], arr[k]));
                    result = max(result, size);
                }
            }
        }
    }
    cout << result << "\n";

    return 0;
}