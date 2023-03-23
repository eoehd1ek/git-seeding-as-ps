#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

typedef __int128_t i128;

ll miller_base[] = {2, 325, 9375, 28178, 450775, 9780504, 1795265022};

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll mulmod(i128 x, ll y, ll m) {
    return (x * y) % m;
}

ll powmod(ll x, ll y, ll m) {
    x %= m;
    ll result = 1;
    while (y > 0) {
        if (y % 2 == 1) {
            result = mulmod(result, x, m);
        }
        x = mulmod(x, x, m);
        y /= 2;
    }
    return result;
}

bool miller(ll n, ll a) {
    if (a % n == 0) return true;

    ll k = n - 1;
    while (true) {
        ll tmp = powmod(a, k, n);
        if (tmp == n - 1) return true;
        if (k % 2) return (tmp == 1 || tmp == n - 1);
        k /= 2;
    }
}

bool is_prime(ll n) {
    if (n < 2) return false;
    if (n <= 1e9) {
        for (ll i = 2; i * i <= n; ++i) {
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

void factorize_rec(ll n, vector<ll>& result) {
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

    ll a = (rand() % (n - 2)) + 1;
    ll b = a;
    ll c = rand() % 20 + 1;
    ll g = 1;
    while (true) {
        a = (powmod(a, 2, n) + c) % n;
        b = (powmod(b, 2, n) + c) % n;
        b = (powmod(b, 2, n) + c) % n;
        g = gcd(abs(a - b), n);

        if (g != 1) break;
    }

    factorize_rec(g, result);
    factorize_rec(n / g, result);
}

vector<ll> get_factorize(ll n) {
    vector<ll> result;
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

    ll n;
    cin >> n;
    if (n == 1) {
        cout << 1 << "\n";
        return 0;
    }

    srand(time(NULL));
    vector<ll> factors = get_factorize(n);
    sort(factors.begin(), factors.end());

    ll result = 1;
    ll prev = factors.front();
    ll cnt = 1;
    for (int i = 1; i < factors.size(); ++i) {
        if (factors[i] != prev) {
            result *= (cnt + 1);
            prev = factors[i];
            cnt = 1;
        } else if (factors[i] == prev) {
            cnt += 1;
        }
    }
    result *= (cnt + 1);
    cout << result << "\n";

    return 0;
}