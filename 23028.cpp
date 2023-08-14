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

    int n, a, b;
    cin >> n >> a >> b;
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < 8 - n; ++i) {
        int x, y;
        cin >> x >> y;
        a += x * 3;
        b += x * 3;
        b += min(6 - x, y) * 3;
    }

    string result = "Nae ga wae";
    if (a >= 66 && b >= 130) {
        result = "Nice";
    }
    cout << result << "\n";

    return 0;
}