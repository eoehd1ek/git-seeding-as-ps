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
    vector<int> month(13);
    for (int i = 0; i < n; ++i) {
        int id, m, d, y;
        char deli;
        cin >> id >> d >> deli >> m >> deli >> y;
        month[m] += 1;
    }

    for (int i = 1; i <= 12; ++i) {
        cout << i << " " << month[i] << "\n";
    }

    return 0;
}