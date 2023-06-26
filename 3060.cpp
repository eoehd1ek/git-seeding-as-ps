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

    const int m = 6;

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll n;
        cin >> n;

        vector<ll> arr(m);
        for (int i = 0; i < m; ++i) {
            cin >> arr[i];
        }

        ll result = 1;
        while (true) {
            ll sum = accumulate(arr.begin(), arr.end(), 0ll);
            if (sum > n) break;

            vector<ll> next(m);
            for (int i = 0; i < m; ++i) {
                next[i] = arr[i] +
                          arr[(m + i - 1) % m] +
                          arr[(m + i + 1) % m] +
                          arr[(m + i + 3) % m];
            }
            arr = next;
            result += 1;
        }
        cout << result << "\n";
    }

    return 0;
}