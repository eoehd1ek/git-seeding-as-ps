#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_check_num(ll n) {
    ll sum = 0;
    for (int i = 2; n > 0; ++i) {
        sum += n % 10 * i;
        n /= 10;
    }
    ll result = 11 - (sum % 11);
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

    while (true) {
        string s;
        cin >> s;
        if (s == "#") break;

        ll n = stoll(s);
        ll check_num = get_check_num(n);
        if (check_num == 11) check_num = 0;
        cout << s << " -> ";
        if (check_num == 10) {
            cout << "Rejected";
        } else {
            cout << check_num;
        }
        cout << "\n";
    }

    return 0;
}