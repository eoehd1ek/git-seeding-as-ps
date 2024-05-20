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

    pair<int, int> ball;
    cin >> ball.first >> ball.second;

    const int n = 11;
    vector<pair<int, int>> attack(n);
    for (int i = 0; i < n; ++i) {
        cin >> attack[i].first >> attack[i].second;
    }
    sort(attack.begin(), attack.end());

    vector<pair<int, int>> defense(n);
    for (int i = 0; i < n; ++i) {
        cin >> defense[i].first >> defense[i].second;
    }
    sort(defense.begin(), defense.end());

    int result = 0;
    if (attack.back().first > ball.first &&
        attack.back().first > 0 &&
        attack.back().first > defense[9].first) {
        result = 1;
    }
    cout << result << "\n";

    return 0;
}