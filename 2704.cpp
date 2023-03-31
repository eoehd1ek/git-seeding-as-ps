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
        int h, m, s;
        char deli;
        cin >> h >> deli >> m >> deli >> s;

        string sh;
        string sm;
        string ss;
        for (int i = 0; i < 6; ++i) {
            sh.insert(sh.begin(), (char)(h & 1) + '0');
            sm.insert(sm.begin(), (char)(m & 1) + '0');
            ss.insert(ss.begin(), (char)(s & 1) + '0');
            h >>= 1;
            m >>= 1;
            s >>= 1;
        }

        string result1;
        for (int i = 0; i < 6; ++i) {
            result1 += sh[i];
            result1 += sm[i];
            result1 += ss[i];
        }
        string result2 = sh + sm + ss;
        cout << result1 << " " << result2 << "\n";
    }

    return 0;
}