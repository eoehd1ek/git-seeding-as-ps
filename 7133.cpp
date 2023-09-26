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

    int m, dm;
    cin >> m >> dm;
    int h, dh;
    cin >> h >> dh;
    int n;
    cin >> n;
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }

    int result = 0;
    for (int i = 0; i < n; ++i) {
        int first = 0;
        for (int j = 0; j < arr[i].first; ++j) {
            int add = m - (j * dm);
            if (add <= 0) break;
            first += add;
        }
        int second = 0;
        for (int j = 0; j < arr[i].second; ++j) {
            int add = h - (j * dh);
            if (add <= 0) break;
            second += add;
        }
        result += max(first, second);
    }
    cout << result << "\n";

    return 0;
}