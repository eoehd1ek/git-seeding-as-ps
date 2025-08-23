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

    // 약 목록 입력
    int n;
    cin >> n;
    vector<int> index(101, -1);
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        index[a] = b;
    }

    // 증상 입력
    int tc;
    cin >> tc;
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int r;
        cin >> r;

        bool is_die = false;
        vector<int> result(r);
        for (int i = 0; i < r; ++i) {
            int x;
            cin >> x;
            if (index[x] == -1) {
                is_die = true;
            }
            result[i] = index[x];
        }

        if (is_die) {
            cout << "YOU DIED" << "\n";
        } else {
            for (int i : result) {
                cout << i << " ";
            }
            cout << "\n";
        }
    }
}
