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

    int s, m;
    cin >> s >> m;
    int ari = 1023;
    int need = 0;
    for (int i = 11; i >= 0; --i) {
        int cost = (1 << i);
        if ((cost & ari) && s >= (cost & ari)) {
            s -= (cost & ari);
        }
    }

    // cout << s << "\n";
    string result = "Impossible";
    if (s == 0) {
        result = "No thanks";
    } else {
        for (int i = 11; i >= 0; --i) {
            int cost = (1 << i);
            if ((cost & m) && s >= (cost & m)) {
                s -= (cost & m);
            }
            if (s == 0) {
                result = "Thanks";
            }
        }
    }
    cout << result << "\n";

    return 0;
}