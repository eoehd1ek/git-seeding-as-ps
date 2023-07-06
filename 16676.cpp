#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_num(ll base, int digit) {
    ll result = base;
    for (int i = 1; i < digit; ++i) {
        result *= 10;
        result += base;
    }
    return result;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string s;
    cin >> s;

    ll n = stoll(s);
    int len = s.size();

    int result = len - 1;
    for (int i = 1; i <= 9; ++i) {
        ll com = get_num(i, len);
        if (n >= com) {
            result = len;
            break;
        }
    }
    if (n == 0) result = 1;
    cout << result << "\n";

    return 0;
}