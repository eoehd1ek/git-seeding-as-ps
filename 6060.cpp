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
    vector<pair<int, pair<int, int>>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second.first >> arr[i].second.second;
    }
    sort(arr.begin(), arr.end());

    int result = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i].second.second == 1) {
            result ^= 1;
        }
    }
    cout << result << "\n";

    return 0;
}