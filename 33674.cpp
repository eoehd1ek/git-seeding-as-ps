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

    int n, d, k;
    cin >> n >> d >> k;
    vector<int> drop_star(n);
    for (int i = 0; i < n; ++i) {
        cin >> drop_star[i];
    }

    int max_drop = *max_element(drop_star.begin(), drop_star.end());

    int result = 0;
    int star = 0;
    for (int day = 0; day < d; ++day) {
        bool need_clear = false;

        if (star + max_drop > k) {
            need_clear = true;
        }

        if (need_clear) {
            result += 1;
            star = 0;
        }
        star += max_drop;
    }
    cout << result << "\n";

    return 0;
}