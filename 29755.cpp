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

    int n, m;
    cin >> n >> m;

    vector<ll> black(n);
    for (int i = 0; i < n; ++i) {
        cin >> black[i];
    }
    sort(black.begin(), black.end());

    vector<pair<ll, ll>> arr(m);
    for (int i = 0; i < m; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }
    sort(arr.begin(), arr.end());

    ll result = 1e14;
    ll l = 0;
    ll r = 1e14;
    while (l <= r) {
        ll mid = l + (r - l) / 2;

        bool able = true;
        for (int i = 0; i < m; ++i) {
            const pair<ll, ll>& p = arr[i];
            auto lower = lower_bound(black.begin(), black.end(), p.first);
            bool current_able = false;
            if (lower != black.end()) {
                ll right = *(lower);
                ll right_diff = abs(p.first - right);

                if (right_diff * p.second <= mid) {
                    current_able = true;
                }
            }

            if (lower - black.begin() >= 1 && !current_able) {
                ll left = *(lower - 1);
                ll left_diff = abs(p.first - left);
                if (left_diff * p.second <= mid) {
                    current_able = true;
                }
            }

            if (!current_able) {
                able = false;
                break;
            }
        }

        if (able) {
            result = min(result, mid);
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    cout << result << "\n";

    return 0;
}
