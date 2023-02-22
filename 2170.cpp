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

    int n;
    cin >> n;
    vector<pair<ll, ll>> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].first >> arr[i].second;
    }
    sort(arr.begin(), arr.end());

    ll start = arr.front().first;
    ll end = arr.front().second;
    ll result = 0;
    for (int i = 1; i < arr.size(); ++i) {
        ll current_start = arr[i].first;
        ll current_end = arr[i].second;

        if (current_start >= start && current_start <= end) {
            end = max(end, current_end);
        } else {
            result += end - start;
            start = current_start;
            end = current_end;
        }
    }
    result += end - start;

    cout << result << "\n";

    return 0;
}