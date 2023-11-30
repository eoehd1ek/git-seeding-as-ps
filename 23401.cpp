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
    vector<int> result(2);
    vector<int> last(10, -INF);
    for (int i = 0; i < n; ++i) {
        int t, a, b;
        cin >> t >> a >> b;
        if (t - last[a] <= 10) {
            result[(a - 1) / 4] += 150;
        } else {
            result[(a - 1) / 4] += 100;
        }
        last[a] = t;
    }

    for (int i : result) {
        cout << i << " ";
    }

    return 0;
}