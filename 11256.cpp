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
        int candis, n;
        cin >> candis >> n;
        vector<ll> boxs(n);
        for (int i = 0; i < n; ++i) {
            int a, b;
            cin >> a >> b;
            boxs[i] = a * b;
        }

        sort(boxs.rbegin(), boxs.rend());
        int result = 0;
        for (int i = 0; i < n; ++i) {
            candis -= boxs[i];
            if (candis <= 0) {
                result = i + 1;
                break;
            }
        }
        cout << result << "\n";
    }

    return 0;
}