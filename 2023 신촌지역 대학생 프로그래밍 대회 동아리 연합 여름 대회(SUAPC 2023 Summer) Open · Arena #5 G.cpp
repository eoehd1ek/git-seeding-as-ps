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
    vector<int> need(6);
    for (int i = 1; i <= 5; ++i) {
        cin >> need[i];
    }

    // 레벨별 풀이 시간
    vector<vector<int>> level(6);
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        level[a].push_back(b);
    }

    for (int i = 1; i <= 5; ++i) {
        sort(level[i].begin(), level[i].end());
    }

    // <레벨, 풀이 시간>
    vector<pair<int, int>> arr;
    for (int i = 1; i <= 5; ++i) {
        for (int j = 0; j < need[i]; ++j) {
            arr.push_back({i, level[i][j]});
        }
    }

    int result = 0;
    result += arr[0].second;
    for (int i = 1; i < arr.size(); ++i) {
        if (arr[i - 1].first == arr[i].first) {
            result += arr[i].second - arr[i - 1].second + arr[i].second;
        } else {
            result += arr[i].second + 60;
        }
    }
    cout << result << "\n";

    return 0;
}