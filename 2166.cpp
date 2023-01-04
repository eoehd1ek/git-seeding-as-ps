#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll outer_product(const pair<ll, ll> &a, const pair<ll, ll> &b) {
    return a.first * b.second - a.second * b.first;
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

    vector<pair<ll, ll>> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].first >> arr[i].second;
    }

    double result = 0;
    for (int i = 1; i < n - 1; i++) {
        result += outer_product({arr[i].first - arr[0].first,
                                 arr[i].second - arr[0].second},
                                {arr[i + 1].first - arr[0].first,
                                 arr[i + 1].second - arr[0].second}) /
                  2.0;
    }
    cout.precision(1);
    cout << fixed;
    cout << abs(result) << "\n";

    return 0;
}
