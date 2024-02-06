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

    ll n, k, x, y;
    cin >> n >> k >> x >> y;
    // n층, k 배수 층은 x방, 나머지 y방
    // 한 입구에 최대 방의 수 = n * y - (n / k) * ( y- x)
    const ll tower = (n * y) - ((n / k) * (y - x));
    const ll block = (k * y) - (y - x);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll x;
        cin >> x;
        x = ((x - 1) % tower);
        ll floor_mul = x / block;
        ll floor_mod = x % block;
        ll add_floor = min(floor_mod / y, k - 1) + 1;
        ll result = floor_mul * k + add_floor;
        cout << result << "\n";
    }

    return 0;
}