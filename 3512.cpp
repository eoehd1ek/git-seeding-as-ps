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

    ll n, c;
    cin >> n >> c;

    ll bedroom = 0;
    ll balcony = 0;
    ll sum = 0;
    for (int i = 0; i < n; i++) {
        ll amount;
        string name;
        cin >> amount >> name;
        if (name == "bedroom") {
            bedroom += amount;
        } else if (name == "balcony") {
            balcony += amount;
        }
        sum += amount;
    }

    cout << sum << "\n";
    cout << bedroom << "\n";
    double cost = ((sum - balcony) * c) + (balcony * (c / 2.));
    cout.precision(6);
    cout << fixed;
    cout << cost << "\n";

    return 0;
}