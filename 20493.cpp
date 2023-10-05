#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> d{
    {1, 0},
    {0, -1},
    {-1, 0},
    {0, 1}};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    pair<int, int> result;
    int n, m;
    cin >> n >> m;
    int direction = 0;
    int time = 0;
    for (int i = 0; i < n; ++i) {
        int t;
        string turn;
        cin >> t >> turn;

        int diff = t - time;
        result.first += d[direction].first * diff;
        result.second += d[direction].second * diff;
        time = t;

        if (turn == "right") {
            direction = (direction + 1) % 4;
        } else if (turn == "left") {
            direction = (direction - 1 + 4) % 4;
        }
    }
    int diff = m - time;
    result.first += d[direction].first * diff;
    result.second += d[direction].second * diff;
    cout << result.first << " " << result.second << "\n";

    return 0;
}