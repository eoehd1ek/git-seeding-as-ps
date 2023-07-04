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
        vector<ll> arr(n * 2);
        for (int i = 0; i < n * 2; ++i) {
            cin >> arr[i];
        }
        sort(arr.rbegin(), arr.rend());

        vector<ll> result;
        vector<bool> visited(n * 2);
        for (int i = 0; i < n * 2; ++i) {
            if (visited[i]) continue;

            ll target = arr[i] / 4 * 3;
            for (int j = i + 1; j < n * 2; ++j) {
                if (arr[j] == target) {
                    result.push_back(target);
                    visited[i] = true;
                    visited[j] = true;
                    break;
                }
            }
        }
        sort(result.begin(), result.end());
        cout << "Case #" << current_tc << ":";
        for (ll i : result) {
            cout << " " << i;
        }
        cout << "\n";
    }

    return 0;
}