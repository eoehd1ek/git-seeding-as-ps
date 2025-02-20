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
        cout << "Case #" << cutc << ": ";
        int n, m;
        cin >> n >> m;
        // 금액 입력 및 정재
        vector<int> need_count(n);
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            need_count[i] = (x + m - 1) / m;
        }

        map<int, vector<int>> mp;
        for (int i = 0; i < n; ++i) {
            mp[need_count[i]].push_back(i + 1);
        }
        for (const auto& it : mp) {
            for (const int i : it.second) {
                cout << i << " ";
            }
        }
        cout << "\n";
    }

    return 0;
}