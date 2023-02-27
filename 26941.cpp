#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<ll> black(100000);
ll get_black(ll level) {
    if (level == 1) {
        return 1;
    }
    if (black[level] != 0) {
        return black[level];
    } else {
        return black[level] = black[level - 1] + ((level * 2 - 2) * 4);
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    black[1] = 1;

    ll n;
    cin >> n;

    int result = 1;
    ll sum = 1;
    while (true) {
        sum += get_black(result + 1);
        if (sum > n) break;
        result += 1;
    }

    cout << result << "\n";

    return 0;
}