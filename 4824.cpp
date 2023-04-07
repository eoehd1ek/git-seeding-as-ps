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
    vector<double> arr(n);
    while (true) {
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        sort(arr.rbegin(), arr.rend());
        if (arr[0] == 0 && arr[1] == 0 && arr[2] == 0) break;

        // case letter
        string result = "not mailable";
        if ((125 <= arr[0] && arr[0] <= 290) &&
            (90 <= arr[1] && arr[1] <= 155) &&
            (0.25 <= arr[2] && arr[2] <= 7)) {
            result = "letter";
        } else if ((125 <= arr[0] && arr[0] <= 380) &&
                   (90 <= arr[1] && arr[1] <= 300) &&
                   (0.25 <= arr[2] && arr[2] <= 50)) {
            result = "packet";
        } else if ((125 <= arr[0]) &&
                   (90 <= arr[1]) &&
                   (0.25 <= arr[2]) &&
                   (arr[0] + arr[1] * 2 + arr[2] * 2) <= 2100) {
            result = "parcel";
        }
        cout << result << "\n";
    }

    return 0;
}