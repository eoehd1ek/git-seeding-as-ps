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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int n, k;
        cin >> n >> k;

        map<int, int> mp;
        mp[n] = 1;

        int result_l = -1;
        int result_r = -1;
        for (int i = 0; i < k; ++i) {
            int high = mp.rbegin()->first;
            mp[high] -= 1;
            if (mp[high] == 0) {
                mp.erase(high);
            }

            // 1 -> 0, 0
            // 2 -> 0, 1
            // 3 -> 1, 1
            // 4 -> 1, 2
            int l = (high - 1) / 2;
            int r = high / 2;

            if (l > 0) {
                mp[l] += 1;
            }
            if (r > 0) {
                mp[r] += 1;
            }
            result_l = l;
            result_r = r;
        }

        if (result_l < result_r) {
            swap(result_l, result_r);
        }

        cout << "Case #" << cutc << ": " << result_l << " " << result_r << "\n";
    }

    return 0;
}
