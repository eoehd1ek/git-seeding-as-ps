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
    while (tc-- > 0) {
        int n, m;
        cin >> n >> m;
        vector<ll> first(n);
        for (int i = 0; i < n; ++i) {
            cin >> first[i];
        }
        double first_avg = accumulate(first.begin(), first.end(), 0ll) / (double)n;
        vector<ll> second(m);
        for (int i = 0; i < m; ++i) {
            cin >> second[i];
        }
        double second_avg = accumulate(second.begin(), second.end(), 0ll) / (double)m;

        int result = 0;
        for (ll i : first) {
            if (i < first_avg && i > second_avg) {
                result += 1;
            }
        }
        cout << result << "\n";
    }

    return 0;
}