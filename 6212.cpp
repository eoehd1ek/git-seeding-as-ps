#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

void add(ll n, int p, vector<ll>& arr) {
    while (n > 0) {
        arr[n % 10] += p;
        n /= 10;
    }
}

vector<ll> get_pages(ll n) {
    ll start = 1;
    ll point = 1;
    vector<ll> result(10);

    while (start <= n) {
        while (start % 10 != 0 && start <= n) {
            add(start, point, result);
            start += 1;
        }

        if (start > n) break;

        while (n % 10 != 9 && start <= n) {
            add(n, point, result);
            n -= 1;
        }

        start /= 10;
        n /= 10;

        for (int i = 0; i < 10; ++i) {
            result[i] += (n - start + 1) * point;
        }
        point *= 10;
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

    ll n, m;
    cin >> n >> m;
    vector<ll> minus = get_pages(n - 1);
    vector<ll> result = get_pages(m);
    for (int i = 0; i < 10; ++i) {
        result[i] -= minus[i];
    }

    for (int i = 0; i < 10; ++i) {
        cout << result[i] << " ";
    }
    cout << "\n";

    return 0;
}