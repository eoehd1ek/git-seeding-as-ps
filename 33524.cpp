#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int calc(int n) {
    ll l = 0;
    ll r = n;
    ll result = 0;
    while (l <= r) {
        ll mid = l + (r - l) / 2;
        if (3 * mid * (mid - 1) + 1 <= n) {
            result = max(result, mid);
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return result;
}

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
    vector<int> prob(n);
    for (int i = 0; i < n; ++i) {
        cin >> prob[i];
    }
    prob.push_back(INF);
    sort(prob.begin(), prob.end());

    for (int i = 0; i < m; ++i) {
        int level;
        cin >> level;
        int solved = upper_bound(prob.begin(), prob.end(), level) - prob.begin();
        int result = calc(solved);
        cout << result << " ";
    }

    return 0;
}
