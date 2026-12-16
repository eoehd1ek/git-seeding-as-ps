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

    int n, k;
    double p;
    cin >> n >> p >> k;

    vector<pair<int, double>> arr(k);
    for (int i = 0; i < k; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }
    arr.push_back({n + 1, 60});

    double result = 0;
    int prev_time = 1;
    double prev_p = p;
    for (int i = 0; i < arr.size(); ++i) {
        const int diff_time = arr[i].first - prev_time;
        const int beat = diff_time * 4;
        const double second_per_beat = 60.0 / prev_p;
        const double add_time = beat * second_per_beat;

        result += add_time;
        prev_time = arr[i].first;
        prev_p = arr[i].second;
    }

    cout << fixed << setprecision(13) << result << "\n";

    return 0;
}
