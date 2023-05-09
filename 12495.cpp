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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n, l, h;
        cin >> n >> l >> h;

        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        int result = -1;
        for (int i = l; i <= h; ++i) {
            bool is_able = true;
            for (int d : arr) {
                if (i % d != 0 && d % i != 0) {
                    is_able = false;
                    break;
                }
            }

            if (is_able) {
                result = i;
                break;
            }
        }

        cout << "Case #" << current_tc << ": ";
        if (result == -1) {
            cout << "NO";
        } else {
            cout << result;
        }
        cout << "\n";
    }

    return 0;
}