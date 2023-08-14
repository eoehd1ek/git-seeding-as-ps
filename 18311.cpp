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

    ll n, k;
    cin >> n >> k;
    vector<int> distance(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> distance[i];
    }

    vector<pair<ll, int>> arr;
    ll current = 0;
    for (int i = 1; i <= n; ++i) {
        current += distance[i];
        arr.push_back({current, i});
    }
    for (int i = n; i > 0; --i) {
        current += distance[i];
        arr.push_back({current, i});
    }

    int result = 0;
    for (int i = 0; i < arr.size(); ++i) {
        if (i == 0) {
            if (k < arr[i].first) {
                result = arr[i].second;
                break;
            }
            continue;
        }

        if (arr[i - 1].first <= k && k < arr[i].first) {
            result = arr[i].second;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}