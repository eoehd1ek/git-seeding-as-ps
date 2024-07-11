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
        int target, n;
        cin >> target >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        sort(arr.rbegin(), arr.rend());

        int result = -1;
        int sum = 0;
        for (int i = 0; i < n; ++i) {
            sum += arr[i];
            if (sum >= target) {
                result = i + 1;
                break;
            }
        }
        cout << "Scenario #" << cutc << ":\n";
        if (result == -1) {
            cout << "impossible";
        } else {
            cout << result;
        }
        cout << "\n\n";
    }

    return 0;
}