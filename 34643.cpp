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

    int n;
    cin >> n;
    vector<ll> first(n);
    for (int i = 0; i < n; ++i) {
        cin >> first[i];
    }
    vector<ll> second(n);
    for (int i = 0; i < n; ++i) {
        cin >> second[i];
    }

    sort(second.rbegin(), second.rend());

    double result = 0;
    ll sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += second[i];

        double candidate = first[i] + sum;
        candidate /= (i + 1);
        result = max(result, candidate);
    }

    cout << fixed << setprecision(6);
    cout << result << "\n";

    return 0;
}
