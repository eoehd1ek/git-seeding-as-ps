#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string to_value(int n) {
    if (n < 10) {
        return "0" + to_string(n);
    }
    return to_string(n);
}

bool is_magic(const string& h, const string& m) {
    // case 1
    // X2 39
    // 0 ~ 9
    if (h[1] == '2' && m[0] == '3' && m[1] == '9') {
        return true;
    }

    // case 2
    // 2X 39
    // 0 2 3
    if (h[0] == '2' && m[0] == '3' && m[1] == '9') {
        if (h[1] == '0' || h[1] == '2' || h[1] == '3') {
            return true;
        }
    }

    // case 3
    // 23 X9
    // 0 3 9
    if (h[0] == '2' && h[1] == '3' && m[1] == '9') {
        if (m[0] == '0' || m[0] == '3' || m[0] == '9') {
            return true;
        }
    }

    // case 4
    // 23 9X
    // 0 9
    if (h[0] == '2' && h[1] == '3' && m[0] == '9') {
        return true;
    }

    return false;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;

    int result = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            string hour = to_value(i);
            string minute = to_value(j);

            result += is_magic(hour, minute);
        }
    }
    cout << result << "\n";

    return 0;
}
