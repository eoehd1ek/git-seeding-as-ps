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

    ll m;
    cin >> m;
    vector<ll> arr(m);
    for (int i = 0; i < m; ++i) {
        cin >> arr[i];
    }

    ll k;
    cin >> k;

    ll n = accumulate(arr.begin(), arr.end(), 0LL);

    double result = 0;
    for (int i : arr) {
        if (i < k) continue;

        double probability = 1;
        for (int j = 0; j < k; ++j) {
            int color_count = i - j;
            int total_count = n - j;
            probability *= (double)color_count / total_count;
        }
        result += probability;
    }
    cout << fixed << setprecision(10) << result << "\n";

    return 0;
}
