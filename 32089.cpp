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
        if (!n) break;

        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        int result = 0;
        int current = 0;
        for (int i = 0; i < min(3, n); ++i) {
            current += arr[i];
        }
        result = max(result, current);
        for (int i = 3; i < n; ++i) {
            current += arr[i];
            current -= arr[i - 3];
            result = max(result, current);
        }
        cout << result << "\n";
    }

    return 0;
}