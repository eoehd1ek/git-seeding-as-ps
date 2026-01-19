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

    int n, m, l;
    cin >> n >> m >> l;

    int result = m;
    for (int i = 0; i < l; ++i) {
        int a, b;
        cin >> a >> b;

        if (a == result) {
            result = b;
        } else if (b == result) {
            result = a;
        }
    }
    cout << result << "\n";

    return 0;
}
