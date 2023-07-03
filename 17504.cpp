#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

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
    vector<ll> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    reverse(arr.begin(), arr.end());

    ll top = 1;
    ll bot = arr[0];
    for (int i = 1; i < n; ++i) {
        top = top + bot * arr[i];
        swap(top, bot);
        ll g = gcd(top, bot);
        top /= g;
        bot /= g;
    }
    top = bot - top;
    cout << top << " " << bot << "\n";

    return 0;
}