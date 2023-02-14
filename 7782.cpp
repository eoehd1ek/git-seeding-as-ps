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

    pair<int, int> p;
    cin >> p.first >> p.second;

    bool is_in = false;
    for (int i = 0; i < n; i++) {
        pair<int, int> l, m;
        cin >> l.first >> l.second >> m.first >> m.second;

        if (l.first <= p.first && p.first <= m.first && l.second <= p.second &&
            p.second <= m.second) {
            is_in = true;
        }
    }

    if (is_in) {
        cout << "Yes";
    } else {
        cout << "No";
    }
    cout << "\n";

    return 0;
}