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

    const int n = 3;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    vector<int> has(n);
    for (int i = 0; i < n; ++i) {
        cin >> has[i];
    }

    vector<int> need(n);
    for (int i = 0; i < n; ++i) {
        need[i] = max(0, arr[i] - has[i]);
    }

    int rg, gb;
    cin >> rg >> gb;
    int result = 0;
    int buy_r = min(rg, need[0]);
    result += buy_r;
    need[0] -= buy_r;
    rg -= buy_r;

    int buy_b = min(gb, need[2]);
    result += buy_b;
    need[2] -= buy_b;
    gb -= buy_b;

    int buy_g1 = min(rg, need[1]);
    result += buy_g1;
    need[1] -= buy_g1;
    rg -= buy_g1;
    int buy_g2 = min(gb, need[1]);
    result += buy_g2;
    need[1] -= buy_g2;
    gb -= buy_g2;

    if (need[0] > 0 || need[1] > 0 || need[2] > 0) {
        cout << "-1\n";
        return 0;
    }
    cout << result << "\n";

    return 0;
}
