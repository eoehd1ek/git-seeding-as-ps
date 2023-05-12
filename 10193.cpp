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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        string a, b;
        cin >> a >> b;

        int n = a.size();
        int cost = 0;
        for (int i = 0; i < n; ++i) {
            int diff = a[i] - b[i];
            cost += diff;
        }
        cout << "Swapping letters to make " << a << " look like "
             << b << " ";
        if (cost == 0) {
            cout << "was FREE.";
        } else if (cost > 0) {
            cout << "earned " << cost << " coins.";
        } else if (cost < 0) {
            cout << "cost " << -cost << " coins.";
        }
        cout << "\n";
    }

    return 0;
}