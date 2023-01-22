#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int LIMIT = 1'000'000;
ll arr[LIMIT + 1];

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll n, k;
        cin >> n >> k;
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        sort(arr, arr + n);

        map<ll, int> dict;
        int l = 0;
        int r = n - 1;
        while (l < r) {
            ll sum = arr[l] + arr[r];
            ll diff = abs(sum - k);

            dict[diff]++;
            if (sum - k > 0) {
                r--;
            } else {
                l++;
            }
        }

        int result = dict.begin()->second;
        cout << result << "\n";
    }

    return 0;
}