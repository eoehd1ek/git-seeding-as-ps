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

        ll sum = 0;
        int cnt = 1;
        while (n > 0) {
            if (cnt % 2 == 0) {
                int mod = n % 10;
                mod *= 2;
                if (mod >= 10) {
                    mod = mod / 10 + mod % 10;
                }
                sum += mod;
            } else {
                sum += n % 10;
            }

            n /= 10;
            cnt += 1;
        }
        string result;
        if (sum % 10 == 0) {
            result = "T";
        } else {
            result = "F";
        }
        cout << result << "\n";
    }

    return 0;
}