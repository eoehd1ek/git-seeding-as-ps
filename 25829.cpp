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
    vector<pair<int, int>> vote(3);
    for (int i = 0; i < n; ++i) {
        int x, a, b;
        cin >> x >> a >> b;

        if (a > b) {
            vote[1].second += x;
        } else {
            vote[2].second += x;
        }
        vote[1].first += a;
        vote[2].first += b;
    }

    int result = 0;
    if (vote[1].first > vote[2].first && vote[1].second > vote[2].second) {
        result = 1;
    } else if (vote[1].first < vote[2].first && vote[1].second < vote[2].second) {
        result = 2;
    }
    cout << result << "\n";

    return 0;
}