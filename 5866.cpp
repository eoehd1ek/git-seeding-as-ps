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
    vector<pair<ll, char>> first(n + 1);
    for (int i = 0; i < n; ++i) {
        cin >> first[i].first >> first[i].second;
    }

    vector<pair<ll, char>> second(m + 1);
    for (int i = 0; i < m; ++i) {
        cin >> second[i].first >> second[i].second;
    }

    ll a = 0;
    ll b = 0;
    int result = 0;
    int i = 0;
    int j = 0;
    while (true) {
        if (i == n && j == m) break;

        ll next_a = a;
        ll next_b = b;
        if (i < n) {
            if (first[i].first == 0) {
                i += 1;
                continue;
            }
            if (first[i].second == 'L') {
                next_a -= 1;
            } else {
                next_a += 1;
            }
        }

        if (j < m) {
            if (second[j].first == 0) {
                j += 1;
                continue;
            }
            if (second[j].second == 'L') {
                next_b -= 1;
            } else {
                next_b += 1;
            }
        }

        if (a != b && next_a == next_b) {
            result += 1;
        }
        if (a != next_a) {
            first[i].first -= 1;
        }
        if (b != next_b) {
            second[j].first -= 1;
        }
        a = next_a;
        b = next_b;
    }
    cout << result << "\n";

    return 0;
}