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
        int n;
        cin >> n;
        vector<int> arr(n);
        int cnt = 0;
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            if (arr[i] == 2) {
                cnt += 1;
            }
        }

        if (cnt % 2 == 1) {
            cout << -1;
        } else {
            int result = 1;
            int two_cnt = 0;
            for (int i = 0; i < n; ++i) {
                if (arr[i] == 2) {
                    two_cnt += 1;
                    if (two_cnt == cnt / 2) {
                        result = i + 1;
                        break;
                    }
                }
            }
            cout << result;
        }
        cout << "\n";
    }

    return 0;
}