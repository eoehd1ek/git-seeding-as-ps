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

    // preprocess
    vector<ll> arr;
    for (int len = 3; len <= 17; ++len) {
        // a = main
        for (char a = '0'; a <= '9'; ++a) {
            // b = sub
            for (char b = '0'; b <= '9'; ++b) {
                if (a == b) continue;

                for (int index = 0; index < len; ++index) {
                    string s(len, a);
                    s[index] = b;
                    if (s[0] == '0') continue;
                    arr.push_back(stoll(s));
                }
            }
        }
    }
    sort(arr.begin(), arr.end());

    ll n, m;
    cin >> n >> m;
    ll result = upper_bound(arr.begin(), arr.end(), m) - lower_bound(arr.begin(), arr.end(), n);
    cout << result << "\n";

    return 0;
}
