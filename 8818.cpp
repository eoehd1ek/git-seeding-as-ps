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
        ll n;
        cin >> n;

        vector<int> divide;
        int cnt = 0;
        while (n > 0) {
            if (n & 1) {
                divide.push_back(cnt);
            }
            n >>= 1;
            cnt += 1;
        }
        int result = 0;
        if (divide.size() != 1) {
            result = cnt - divide.front();
        }
        cout << result << "\n";
    }

    return 0;
}