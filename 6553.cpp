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

    string s;
    while (getline(cin, s)) {
        stringstream ss(s);
        int n;
        ss >> n;

        vector<pair<ll, ll>> arr(n);
        for (int i = 0; i < n; ++i) {
            ss >> arr[i].first >> arr[i].second;
        }

        cout << n << " ";
        for (int i = 0; i < n; ++i) {
            pair<ll, ll> a = arr[i];
            pair<ll, ll> b = arr[(i + 1) % n];
            double first = (a.first + b.first) / 2.0;
            double second = (a.second + b.second) / 2.0;
            cout << fixed << setprecision(6) << first << " " << second << " ";
        }
        cout << "\n";
    }

    return 0;
}
