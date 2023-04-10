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
        int n;
        cin >> n;
        vector<int> first(n);
        for (int i = 0; i < n; ++i) {
            cin >> first[i];
        }

        int m;
        cin >> m;
        vector<int> second(m);
        for (int i = 0; i < m; ++i) {
            cin >> second[i];
        }

        int result = INF;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                result = min(result, abs(first[i] - second[j]));
            }
        }
        cout << result << "\n";
    }

    return 0;
}