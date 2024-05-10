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

        vector<int> arr(n);
        int total = 0;
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            total ^= arr[i];
        }

        if (total == 0) {
            cout << "0\n";
            continue;
        }

        int result = 0;
        for (int i = 0; i < n; ++i) {
            int need = total ^ arr[i];
            if (arr[i] > need) result += 1;
        }
        cout << result << "\n";
    }

    return 0;
}