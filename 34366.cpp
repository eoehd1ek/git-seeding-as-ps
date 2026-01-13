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
    int max_score = 0;
    int min_score = INF;
    int month_max = 0;
    int month_min = INF;
    for (int i = 0; i < n; ++i) {
        int m;
        cin >> m;
        vector<int> arr(m);
        for (int j = 0; j < m; ++j) {
            cin >> arr[j];
        }

        int month_score = accumulate(arr.begin(), arr.end(), 0);
        int current_max = *max_element(arr.begin(), arr.end());
        int current_min = *min_element(arr.begin(), arr.end());
        max_score = max(max_score, current_max);
        min_score = min(min_score, current_min);
        month_max = max(month_max, month_score);
        month_min = min(month_min, month_score);
    }

    cout << max_score << "\n";
    cout << min_score << "\n";
    cout << month_max << "\n";
    cout << month_min << "\n";

    return 0;
}
