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
    vector<char> color(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> color[i];
    }

    int m, k;
    cin >> m >> k;
    bool is_white = false;
    for (int i = 0; i < m; ++i) {
        int w = 0;
        int p = 0;
        for (int j = 0; j < k; ++j) {
            int x;
            cin >> x;
            if (color[x] == 'P') {
                p += 1;
            } else {
                w += 1;
            }
        }
        if (p == 0) {
            is_white = true;
            break;
        }
    }

    if (is_white) {
        cout << "W";
    } else {
        cout << "P";
    }
    cout << "\n";

    return 0;
}