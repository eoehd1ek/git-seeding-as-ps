#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

typedef __int128_t i128;

i128 miller_base[] = {2, 325, 9375, 28178, 450775, 9780504, 1795265022};

i128 gcd(i128 a, i128 b) {
    if (b == 0) {
        return a;
    } else {
        return gcd(b, a % b);
    }
}

i128 mulmod(i128 x, i128 y, i128 m) {
    return (x * y) % m;
}

i128 powmod(i128 x, i128 y, i128 m) {
    x %= m;
    i128 result = 1ULL;
    while (y > 0) {
        if (y % 2 == 1) {
            result = mulmod(result, x, m);
        }
        x = mulmod(x, x, m);
        y /= 2;
    }
    return result;
}

bool miller(i128 n, i128 a) {
    if (n % a == 0) return true;

    i128 k = n - 1;
    while (true) {
        i128 tmp = powmod(a, k, n);
        if (tmp == n - 1) return true;
        if (k % 2) return (tmp == 1 || tmp == n - 1);
        k /= 2;
    }
}

bool is_prime(i128 n) {
    if (n < 2) return false;
    if (n <= 1e9) {
        for (i128 i = 2; i * i <= n; ++i) {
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

void factorize_rec(i128 n, vector<i128>& result) {
    if (n <= 1) return;
    if (n % 2 == 0) {
        result.push_back(2);
        factorize_rec(n / 2, result);
        return;
    }
    if (is_prime(n)) {
        result.push_back(n);
        return;
    }

    i128 a = (rand() % (n - 2)) + 1;
    i128 b = a;
    i128 c = rand() % 20 + 1;
    i128 g = n;
    while (true) {
        if (g == n) {
            a = (rand() % (n - 2)) + 1;
            b = a;
            c = rand() % 20 + 1;
        }

        a = (powmod(a, 2, n) + c) % n;
        b = (powmod(b, 2, n) + c) % n;
        b = (powmod(b, 2, n) + c) % n;
        g = gcd(abs(a - b), n);

        if (g != 1) break;
    }

    factorize_rec(g, result);
    factorize_rec(n / g, result);
}

vector<i128> get_factorize(i128 n) {
    vector<i128> result;
    factorize_rec(n, result);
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

    srand(time(NULL));

    ll x;
    cin >> x;
    i128 n = x;

    vector<i128> result = get_factorize(n);
    sort(result.begin(), result.end());
    for (ll i : result) {
        cout << i << "\n";
    }

    return 0;
}