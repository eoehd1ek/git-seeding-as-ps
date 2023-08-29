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

    vector<set<pair<int, int>>> pairs = {
        {{1, 2}, {2, 3}, {3, 1}},
        {{1, 3}, {3, 2}, {2, 1}},
        {{2, 1}, {1, 3}, {3, 2}},
        {{2, 3}, {3, 1}, {1, 2}},
        {{3, 1}, {1, 2}, {2, 3}},
        {{3, 2}, {2, 1}, {1, 3}}};

    int result = 0;
    for (const auto& s : pairs) {
        int current = 0;
        for (const auto& i : arr) {
            if (s.find(i) != s.end()) {
                current += 1;
            }
        }
        result = max(result, current);
    }
    cout << result << "\n";

    return 0;
}