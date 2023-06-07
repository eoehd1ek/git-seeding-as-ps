#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

bool is_time_able(int a, int b) {
    return a >= 0 && a < 24 && b >= 0 && b < 60;
}

bool is_date_able(int a, int b) {
    if (a < 1 || a > 12) return false;
    if (b < 1) return false;
    if (a == 1 || a == 3 || a == 5 || a == 7 || a == 8 || a == 10 || a == 12) {
        if (b > 31) return false;
    } else if (a == 2) {
        if (b > 29) return false;
    } else {
        if (b > 30) return false;
    }
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int a, b;
        cin >> a >> b;

        if (is_time_able(a, b)) {
            cout << "Yes";
        } else {
            cout << "No";
        }
        cout << " ";
        if (is_date_able(a, b)) {
            cout << "Yes";
        } else {
            cout << "No";
        }
        cout << "\n";
    }

    return 0;
}