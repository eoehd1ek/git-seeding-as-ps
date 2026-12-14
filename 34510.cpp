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

    ll head, traiangle, square;
    cin >> head >> traiangle >> square;

    ll n;
    cin >> n;

    if (n % 2 == 1) {
        ll first = 1;
        ll second = (n + 1) / 2;
        ll third = second * 2 - 1;

        ll result = (first * head) + (second * traiangle) + (third * square);
        cout << result << "\n";
        return 0;
    }

    // n % 2 == 0
    ll first = 0;
    ll second = n / 2;
    ll third = second * 2;
    ll result = (first * head) + (second * traiangle) + (third * square);
    cout << result << "\n";

    return 0;
}
