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

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n;
        cin >> n;

        vector<ll> first(n);
        for (int i = 0; i < n; ++i) {
            cin >> first[i];
        }
        sort(first.begin(), first.end());

        vector<ll> second(n);
        for (int i = 0; i < n; ++i) {
            cin >> second[i];
        }
        sort(second.rbegin(), second.rend());

        ll result = 0;
        for (int i = 0; i < n; ++i) {
            result += first[i] * second[i];
        }
        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}