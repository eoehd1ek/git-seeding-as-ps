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

    ll LIMIT = 1'000'000'000;

    vector<ll> fib;
    ll current = 1;
    ll next = 1;
    while (current <= LIMIT) {
        fib.push_back(current);
        ll temp = next;
        next += current;
        current = temp;
    }
    sort(fib.begin(), fib.end());

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll n;
        cin >> n;

        ll left = n;
        vector<ll> result;
        while (left > 0) {
            auto it = upper_bound(fib.begin(), fib.end(), left);
            it -= 1;
            left -= *it;
            result.push_back(*it);
        }

        sort(result.begin(), result.end());
        for (ll i : result) {
            cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}
