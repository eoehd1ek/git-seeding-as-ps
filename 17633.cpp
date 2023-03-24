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

    srand(time(NULL));
    vector<ll> factors = get_factorize(n);
    sort(factors.begin(), factors.end());

    // 1 인수분해 한 소수의 지수 개수가 짝수인 경우
    if (factors.size() % 2 == 0) {
        bool is_one = true;
        for (int i = 0; i < factors.size(); i += 2) {
            if (factors[i] != factors[i + 1]) {
                is_one = false;
                break;
            }
        }
        if (is_one) {
            cout << 1 << "\n";
            return 0;
        }
    }
    // 2 n의 4x + 3꼴 소인수의 지수가 짝수개인 경우 2개의 제곱수로
    bool is_two = true;
    ll exp_count = 1;
    for (int i = 1; i < factors.size(); ++i) {
        if (factors[i] == factors[i - 1]) {
            exp_count += 1;
        } else {
            if (factors[i - 1] % 4 == 3 && exp_count % 2 == 1) {
                is_two = false;
                break;
            }
            exp_count = 1;
        }
    }
    if (factors.back() % 4 == 3 && exp_count % 2 == 1) {
        is_two = false;
    }
    if (is_two) {
        cout << 2 << "\n";
        return 0;
    }
    // 3 n이 4^x * (8k + 7) 아닌 경우 3개의 제곱수로
    while (n % 4 == 0) {
        n /= 4;
        if (n == 0) break;
    }
    if (n % 8 != 7) {
        cout << 3 << "\n";
    } else {
        // 4 라그랑주 모든 수는 4개의 제곱수로
        cout << 4 << "\n";
    }

    return 0;
}