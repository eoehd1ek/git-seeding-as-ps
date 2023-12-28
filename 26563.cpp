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
        string a, b;
        cin >> a >> b;
        int diff_cnt = 0;
        int same_cnt = 0;
        for (int i = 0; i < a.size(); ++i) {
            if (a[i] != b[i]) {
                diff_cnt += 1;
            } else {
                same_cnt += 1;
            }
        }
        int result = min(same_cnt, n) + min((int)a.size() - n, diff_cnt);
        cout << result << "\n";
    }

    return 0;
}