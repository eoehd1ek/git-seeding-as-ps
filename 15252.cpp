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
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int c, n;
        cin >> c >> n;
        vector<int> countrys(c + 1);
        for (int i = 1; i <= c; ++i) {
            cin >> countrys[i];
        }

        vector<int> arr(c + 1);
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            arr[x] += 1;
        }

        int result = 0;
        for (int i = 1; i <= c; ++i) {
            result = max(result, countrys[i] - arr[i]);
        }
        cout << "Data Set " << current_tc << ":\n";
        cout << result << "\n\n";
    }

    return 0;
}