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

    int current_tc = 1;
    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        vector<int> arr(n + 1);
        for (int i = 1; i <= n; ++i) {
            cin >> arr[i];
        }

        double result = 0;
        if (n % 2 == 0) {
            result = arr[n / 2] + arr[n / 2 + 1];
            result /= 2;
        } else {
            result = arr[(n + 1) / 2];
        }
        cout << "Case " << current_tc++ << ": ";
        cout.precision(1);
        cout << fixed;
        cout << result << "\n";
    }

    return 0;
}