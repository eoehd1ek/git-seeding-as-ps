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

    ll n;
    cin >> n;

    int length = to_string(n).length();

    int result = 0;
    while (true) {
        n *= 2;
        int current_length = to_string(n).length();
        if (length != current_length) break;
        result += 1;
    }
    cout << result << "\n";

    return 0;
}
