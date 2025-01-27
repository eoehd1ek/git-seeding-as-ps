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

    int n, m;
    cin >> n >> m;
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            string s;
            cin >> s;
            if (s == "X") continue;

            int x = stoi(s);
            arr[i].first += 1;
            arr[i].second += x;
        }
    }

    int result = 0;
    for (int i = 1; i < n; ++i) {
        if (arr[0].first < arr[i].first) {
            result += 1;
        } else if (arr[0].first == arr[i].first &&
                   arr[0].second >= arr[i].second) {
            result += 1;
        }
    }
    cout << result << "\n";

    return 0;
}