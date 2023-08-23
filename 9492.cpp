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

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;
        vector<string> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        if (n % 2 == 0) {
            for (int i = 0; i < n / 2; ++i) {
                cout << arr[i] << "\n";
                cout << arr[n / 2 + i] << "\n";
            }
        } else {
            for (int i = 0; i < n / 2; ++i) {
                cout << arr[i] << "\n";
                cout << arr[n / 2 + i + 1] << "\n";
            }
            if (n % 2 == 1) {
                cout << arr[n / 2] << "\n";
            }
        }
    }

    return 0;
}