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
        vector<ll> arr(4);
        for (int i = 1; i <= 3; ++i) {
            cin >> arr[i];
        }

        ll result = 0;
        result += (arr[3] / 2) * 3;
        arr[3] %= 2;
        if (arr[3] == 1) {
            result += 3;

            if (arr[1] >= 2) {
                arr[1] -= 2;
            } else if (arr[2] >= 1) {
                arr[2] -= 1;
            }

            if (arr[1] >= 1) {
                arr[1] -= 1;
            }
        }

        result += arr[2];
        arr[2] = 0;
        result += (arr[1] + 1) / 2;
        arr[1] = 0;

        cout << result << "\n";
    }

    return 0;
}
