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

    int n, p, h;
    cin >> n >> p >> h;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;

        // 최고가 갱신
        if (x > h) {
            h = x;
            cout << "BBTV: Dollar reached " << h << " Oshloobs, A record!"
                 << "\n";
        }
        // 가격 하락
        if (p > x) {
            int result = p - x;
            cout << "NTV: Dollar dropped by " << result << " Oshloobs"
                 << "\n";
        }
        p = x;
    }

    return 0;
}