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

    vector<ll> fibo{0, 1, 2};
    while (fibo.back() <= 25000) {
        fibo.push_back(fibo[fibo.size() - 2] + fibo[fibo.size() - 1]);
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll n;
        cin >> n;

        vector<bool> bits(30);
        for (int i = fibo.size() - 1; i >= 0; --i) {
            if (n >= fibo[i]) {
                bits[i] = true;
                n -= fibo[i];
            }
        }

        ll result = 0;
        for (int i = 1; i < fibo.size(); ++i) {
            if (bits[i]) {
                result += fibo[i - 1];
            }
        }
        cout << result << "\n";
    }

    return 0;
}