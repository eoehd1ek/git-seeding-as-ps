#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int INF = 987'654'321;

ull miller_base[] = {2, 325, 9375, 28178, 450775, 9780504, 1795265022};

inline ull addmod(ull x, ull y, ull m) {
    x %= m;
    y %= m;
    return (x >= m - y ? x - (m - y) : x + y);
}

inline ull mulmod(ull x, ull y, ull m) {
    x %= m;
    y %= m;
    ull result = 0;
    while (y > 0) {
        if (y % 2 == 1) {
            result = addmod(result, x, m);
        }
        x = addmod(x, x, m);
        y /= 2;
    }
    return result;
}

ull powmod(ull x, ull y, ull m) {
    x %= m;
    ull result = 1ULL;
    while (y > 0) {
        if (y % 2 == 1) {
            result = mulmod(result, x, m);
        }
        x = mulmod(x, x, m);
        y /= 2;
    }
    return result;
}

bool miller(ull n, ull a) {
    if (a % n == 0) return true;

    ull k = n - 1;
    while (true) {
        ull tmp = powmod(a, k, n);
        if (tmp == n - 1) return true;
        if (k % 2) return (tmp == 1 || tmp == n - 1);
        k /= 2;
    }
}

bool is_prime(ull n) {
    if (n < 2) return false;
    if (n <= 10e10) {
        for (ull i = 2; i * i <= n; ++i) {
            if (n % i == 0) {
                return false;
            }
        }
        return true;
    }
    for (int base : miller_base) {
        if (!miller(n, base)) {
            return false;
        }
    }
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ull a, b;
    cin >> a >> b;

    for (ull i = a; i <= b; ++i) {
        if (i == 9 || is_prime(i)) {
            cout << i << " ";
        }
    }
    cout << "\n";

    return 0;
}