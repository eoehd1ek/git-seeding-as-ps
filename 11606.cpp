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

    int n, k;
    cin >> n >> k;
    int broken_min = k;
    int safe_max = 1;
    for (int i = 0; i < n; ++i) {
        int height;
        string type;
        cin >> height >> type;

        if (type == "SAFE") {
            safe_max = max(safe_max, height);
        } else if (type == "BROKEN") {
            broken_min = min(broken_min, height);
        }
    }

    int result_broken = min(k, safe_max + 1);
    int result_safe = max(0, broken_min - 1);
    cout << result_broken << " " << result_safe << "\n";

    return 0;
}