#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_distance(const pair<int, int>& a, const pair<int, int>& b) {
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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<pair<int, int>> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i].first >> arr[i].second;
        }
        sort(arr.begin(), arr.end());

        ll result_distance = INF;
        pair<int, int> result1, result2;
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                ll distance = get_distance(arr[i], arr[j]);
                if (distance < result_distance) {
                    result_distance = distance;
                    result1 = arr[i];
                    result2 = arr[j];
                }
            }
        }
        cout << result1.first << " " << result1.second << " " << result2.first << " " << result2.second << "\n";
    }

    return 0;
}