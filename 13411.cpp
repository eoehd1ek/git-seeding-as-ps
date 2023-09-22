#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<ll> get_divisor(ll n) {
    vector<ll> result;
    for (ll i = 1; i * i <= n; ++i) {
        if (n % i == 0) {
            result.push_back(i);
            if (i != n / i) {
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

    int n;
    cin >> n;
    vector<pair<double, int>> arr(n);
    for (int i = 1; i <= n; ++i) {
        ll a, b, c;
        cin >> a >> b >> c;
        double distance = sqrt(a * a + b * b);
        double speed = distance / c;
        arr[i - 1] = {speed, i};
    }
    sort(arr.begin(), arr.end());
    for (auto& i : arr) {
        cout << i.second << "\n";
    }

    return 0;
}
