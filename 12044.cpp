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
        ll n, target;
        cin >> n >> target;

        vector<map<ll, ll>> arr(4);
        for (int i = 0; i < 4; ++i) {
            for (int j = 0; j < n; ++j) {
                ll x;
                cin >> x;
                arr[i][x] += 1;
            }
        }

        ll result = 0;
        for (auto i : arr[0]) {
            for (auto j : arr[1]) {
                for (auto k : arr[2]) {
                    for (auto l : arr[3]) {
                        ll calc = i.first ^ j.first ^ k.first ^ l.first;
                        if (calc == target) {
                            result += i.second * j.second * k.second * l.second;
                        }
                    }
                }
            }
        }
        cout << "Case #" << current_tc << ": " << result << "\n";
    }

    return 0;
}