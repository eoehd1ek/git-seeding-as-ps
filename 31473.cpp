#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    vector<ll> first(n), second(n);
    for (int i = 0; i < n; ++i) {
        cin >> first[i];
    }
    for (int i = 0; i < n; ++i) {
        cin >> second[i];
    }
    ll first_sum = accumulate(first.begin(), first.end(), 0ll);
    ll second_sum = accumulate(second.begin(), second.end(), 0ll);

    ll l = lcm(first_sum, second_sum);
    ll first_lcm = l / first_sum;
    ll second_lcm = l / second_sum;
    cout << first_lcm << " " << second_lcm << "\n";

    return 0;
}