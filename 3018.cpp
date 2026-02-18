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

    int n, m;
    cin >> n >> m;
    vector<ll> arr(n + 1);
    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        vector<int> candidate(x);
        bool is_sunyoung = false;
        for (int j = 0; j < x; ++j) {
            cin >> candidate[j];
            if (candidate[j] == 1) {
                is_sunyoung = true;
            }
        }

        if (is_sunyoung) {
            // 새로운 곡 추가
            for (int j : candidate) {
                arr[j] |= (1ll << (i));
            }
        } else {
            // 곡 공유
            ll mask = 0;
            for (int j : candidate) {
                mask |= arr[j];
            }
            for (int j : candidate) {
                arr[j] |= mask;
            }
        }
    }

    ll ans = arr[1];
    for (int i = 1; i <= n; ++i) {
        if (arr[i] == ans) {
            cout << i << "\n";
        }
    }

    return 0;
}
