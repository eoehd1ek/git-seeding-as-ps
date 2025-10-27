#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<ll> get_divisors(ll n) {
    vector<ll> result;
    for (ll i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            result.push_back(i);
            if (n / i != i) {
                result.push_back(n / i);
            }
        }
    }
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

    ll a, b, k;
    cin >> a >> b >> k;

    vector<ll> divisors = get_divisors(b);
    sort(divisors.begin(), divisors.end());

    vector<ll> result;
    for (ll i : divisors) {
        if (i % a == 0) {
            result.push_back(i);
        }
    }

    if (result.size() < k) {
        cout << "-1\n";
        return 0;
    }

    cout << result.front() << " " << result.back() << " ";
    for (int i = 1; i < k - 1; ++i) {
        cout << result[i] << " ";
    }
    cout << "\n";

    return 0;
}
