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

    int n, m, l;
    cin >> n >> m >> l;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    sort(a.rbegin(), a.rend());
    vector<int> b(m);
    for (int i = 0; i < m; ++i) {
        cin >> b[i];
    }
    sort(b.rbegin(), b.rend());
    vector<int> c(l);
    for (int i = 0; i < l; ++i) {
        cin >> c[i];
    }
    sort(c.rbegin(), c.rend());

    int set_index = min({n, m, l});
    int sale_before_price = 0;
    int sale_after_price = 0;
    for (int i = 0; i < set_index; ++i) {
        int price = a[i] + b[i] + c[i];
        sale_before_price += price;
        int saled_price = price - (price / 10);
        sale_after_price += saled_price;
    }

    for (int i = set_index; i < n; ++i) {
        sale_before_price += a[i];
        sale_after_price += a[i];
    }
    for (int i = set_index; i < m; ++i) {
        sale_before_price += b[i];
        sale_after_price += b[i];
    }
    for (int i = set_index; i < l; ++i) {
        sale_before_price += c[i];
        sale_after_price += c[i];
    }

    cout << sale_before_price << "\n"
         << sale_after_price << "\n";

    return 0;
}