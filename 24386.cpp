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

    const int n = 3;
    vector<pair<int, int>> arr(n);
    int result_short = INF;
    int result_long = 0;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
        int distance = arr[i].second - arr[i].first;
        result_short = min(result_short, distance);
        result_long = max(result_long, distance);
    }
    sort(arr.begin(), arr.end());

    vector<int> result = {0};
    int end = arr[0].second;
    for (int i = 1; i < n; ++i) {
        if (end < arr[i].first) {
            result.push_back(i);
        }
        end = max(end, arr[i].second);
    }

    cout << result.size() << "\n";
    cout << result_short << " " << result_long << "\n";

    return 0;
}