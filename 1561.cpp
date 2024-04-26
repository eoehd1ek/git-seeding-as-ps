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

    ll n, m;
    cin >> n >> m;
    vector<ll> arr(m);
    for (int i = 0; i < m; ++i) {
        cin >> arr[i];
    }

    if (n <= m) {
        cout << n << "\n";
        return 0;
    }

    const ll N_MAX = 2'000'000'000;
    ll l = 1;
    ll r = N_MAX * 30;
    ll low_case = r;
    while (l <= r) {
        ll mid = l + (r - l) / 2;
        ll cnt = m;
        for (ll i : arr) {
            cnt += mid / i;
        }
        if (cnt >= n) {
            low_case = min(low_case, mid);
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }

    vector<int> candidate;
    ll result_cnt = m;
    for (int i = 0; i < arr.size(); ++i) {
        if (low_case % arr[i] == 0) {
            candidate.push_back(i + 1);
        }
        result_cnt += (low_case - 1) / arr[i];
    }

    int result = 0;
    for (int i : candidate) {
        result_cnt += 1;
        if (result_cnt == n) {
            result = i;
            break;
        }
    }
    cout << result << "\n";

    // cout << low_case << "\n";
    // for (int i : candidate) {
    //     cout << i << " ";
    // }

    return 0;
}