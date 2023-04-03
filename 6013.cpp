#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_distance(const pair<int, int>& a, const pair<int, int>& b) {
    return (a.first - b.first) * (a.first - b.first) + (a.second - b.second) * (a.second - b.second);
}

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
    vector<pair<int, int>> arr(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    int result_i = 0;
    int result_j = 0;
    int max_distance = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = i + 1; j <= n; ++j) {
            int current_distance = get_distance(arr[i], arr[j]);
            if (max_distance < current_distance) {
                max_distance = current_distance;
                result_i = i;
                result_j = j;
            }
        }
    }
    cout << result_i << " " << result_j << "\n";

    return 0;
}