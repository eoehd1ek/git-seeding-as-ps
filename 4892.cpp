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

    int current_tc = 1;
    while (true) {
        ll n0;
        cin >> n0;
        if (n0 == 0) break;

        ll n1 = n0 * 3;
        ll n2;
        if (n1 % 2 == 0) {
            n2 = n1 / 2;
        } else {
            n2 = (n1 + 1) / 2;
        }

        ll n3 = n2 * 3;
        ll n4 = n3 / 9;

        cout << current_tc << ". ";
        if (n1 % 2 == 0) {
            cout << "even ";
        } else {
            cout << "odd ";
        }
        cout << n4 << "\n";

        current_tc += 1;
    }

    return 0;
}