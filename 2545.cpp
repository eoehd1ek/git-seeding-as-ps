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
        vector<ll> arr(3);
        cin >> arr[0] >> arr[1] >> arr[2];
        ll d;
        cin >> d;
        sort(arr.begin(), arr.end());

        if (arr[2] - arr[1] >= d) {
            arr[2] -= d;
            d = 0;
        } else {
            d -= arr[2] - arr[1];
            arr[2] = arr[1];
        }

        if ((arr[2] - arr[0]) * 2 >= d) {
            arr[2] -= d / 2;
            arr[1] -= d / 2;

            if (d % 2 == 1) {
                arr[1] -= 1;
            }
            d = 0;
        } else {
            d -= (arr[2] - arr[0]) * 2;
            arr[2] = arr[0];
            arr[1] = arr[0];
        }

        ll q = d / 3;
        arr[0] -= q;
        arr[1] -= q;
        arr[2] -= q;

        if (d % 3 == 1) {
            arr[0] -= 1;
        } else if (d % 3 == 2) {
            arr[0] -= 1;
            arr[1] -= 1;
        }

        ll result = arr[0] * arr[1] * arr[2];
        cout << result << "\n";
    }

    return 0;
}