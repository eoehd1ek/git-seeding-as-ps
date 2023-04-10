#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int get_distance(const pair<int, int>& a, const pair<int, int>& b) {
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

    int n;
    cin >> n;
    vector<pair<int, int>> position(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> position[i].first >> position[i].second;
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int index, able_distance;
        cin >> index >> able_distance;

        int result = 0;
        for (int i = 1; i <= n; ++i) {
            if (i == index) continue;

            int distance = get_distance(position[index], position[i]);
            if (distance <= able_distance * able_distance) {
                result += 1;
            }
        }
        cout << result << "\n";
    }

    return 0;
}