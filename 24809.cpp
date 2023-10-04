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

    int n;
    cin >> n;
    int total_t = 0;
    int total_l = 0;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        int t = (s[0] == '0') + (s[1] == '0');
        int l = (s[2] == '0') + (s[3] == '0');
        total_t += t;
        total_l += l;
    }

    int result = min(total_t / 2, total_l / 2);
    int left_t = total_t - result * 2;
    int left_l = total_l - result * 2;
    cout << result << " " << left_t << " " << left_l << "\n";

    return 0;
}