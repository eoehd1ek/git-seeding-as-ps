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
        int n, m;
        cin >> n >> m;
        if (n == 0 && m == 0) break;

        vector<int> first(n);
        for (int i = 0; i < n; ++i) {
            cin >> first[i];
        }

        vector<int> second(m);
        for (int i = 0; i < m; ++i) {
            cin >> second[i];
        }

        vector<int> result(10);
        for (int i : first) {
            for (int j : second) {
                int mul = i * j;
                while (mul > 0) {
                    int mod = mul % 10;
                    result[mod] += 1;
                    mul /= 10;
                }
            }
        }

        for (int i : result) {
            cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}