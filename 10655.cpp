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
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }
    int sum = 0;
    for (int i = 0; i < n - 1; ++i) {
        sum += abs(arr[i].first - arr[i + 1].first) + abs(arr[i].second - arr[i + 1].second);
    }

    int result = INF;
    for (int i = 1; i < n - 1; ++i) {
        int current = sum;
        current -= abs(arr[i - 1].first - arr[i].first) + abs(arr[i - 1].second - arr[i].second);
        current -= abs(arr[i].first - arr[i + 1].first) + abs(arr[i].second - arr[i + 1].second);
        current += abs(arr[i - 1].first - arr[i + 1].first) + abs(arr[i - 1].second - arr[i + 1].second);
        result = min(result, current);
    }
    cout << result << "\n";

    return 0;
}