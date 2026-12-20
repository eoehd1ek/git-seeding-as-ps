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

    int n, q;
    cin >> n >> q;

    int result = 0;
    int current = 0;
    vector<int> arr(n + 1);
    for (int i = 0; i < q; ++i) {
        int t, x;
        cin >> t >> x;

        int& target = arr[x];

        if (t == 0) {
            if (target == 3) {
                current -= 1;
            }
            target = 0;
        }

        if (t == 1) {
            if (target == 2) {
                current += 1;
            }
            target |= 1;
        }

        if (t == 2) {
            if (target == 1) {
                current += 1;
            }
            target |= 2;
        }
        result = max(result, current);
    }

    cout << result << "\n";

    return 0;
}
