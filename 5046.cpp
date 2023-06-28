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

    int n, b, h, w;
    cin >> n >> b >> h >> w;
    int result = INT_MAX;
    for (int i = 0; i < h; ++i) {
        int cost;
        cin >> cost;
        for (int j = 0; j < w; ++j) {
            int x;
            cin >> x;

            if (n <= x) {
                result = min(result, cost * n);
            }
        }
    }

    if (result > b) {
        cout << "stay home";
    } else {
        cout << result;
    }
    cout << "\n";

    return 0;
}