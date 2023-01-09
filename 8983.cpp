#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

inline ll get_distance(const pair<ll, ll> &a, const pair<ll, ll> &b) {
    return abs(a.first - b.first) + abs(a.second - b.second);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll n, m, l;
    cin >> n >> m >> l;

    vector<ll> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());

    int result = 0;
    for (int i = 0; i < m; i++) {
        ll x, y;
        cin >> x >> y;
        auto it = lower_bound(arr.begin(), arr.end(), x);
        if (it == arr.begin()) {
            // 더 앞으로 나아갈 수 없으므로 it 그대로 사용
            ll candidate = *it;
            ll distance =
                get_distance(make_pair(candidate, 0), make_pair(x, y));
            if (distance <= l) result++;
        } else if (it == arr.end()) {
            // x보다 더 작은 값이 없으므로 it - 1을 사용
            ll candidate = *(it - 1);
            ll distance =
                get_distance(make_pair(candidate, 0), make_pair(x, y));
            if (distance <= l) result++;
        } else {
            // it와 it - 1을 사용
            ll front_candidate = *(it - 1);
            ll back_candidate = *it;
            ll front_distance =
                get_distance(make_pair(front_candidate, 0), make_pair(x, y));
            ll back_distance =
                get_distance(make_pair(back_candidate, 0), make_pair(x, y));
            if (front_distance <= l || back_distance <= l) result++;
        }
    }
    cout << result << "\n";

    return 0;
}