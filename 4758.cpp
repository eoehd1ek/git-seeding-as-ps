#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 10e11;

bool is_Wide_Receiver(double slow_speed, int min_weight, int min_strength) {
    if (slow_speed > 4.5 || min_weight < 150 || min_strength < 200) {
        return false;
    }
    return true;
}

bool is_Lineman(double slow_speed, int min_weight, int min_strength) {
    if (slow_speed > 6.0 || min_weight < 300 || min_strength < 500) {
        return false;
    }
    return true;
}

bool is_Quarterback(double slow_speed, int min_weight, int min_strength) {
    if (slow_speed > 5.0 || min_weight < 200 || min_strength < 300) {
        return false;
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

    while (true) {
        double a, b, c;
        cin >> a >> b >> c;
        if (a == 0 && b == 0 && c == 0) break;

        bool is_printed = false;
        if (is_Wide_Receiver(a, b, c)) {
            is_printed = true;
            cout << "Wide Receiver ";
        }
        if (is_Lineman(a, b, c)) {
            is_printed = true;
            cout << "Lineman ";
        }
        if (is_Quarterback(a, b, c)) {
            is_printed = true;
            cout << "Quarterback ";
        }

        if (!is_printed) {
            cout << "No positions";
        }
        cout << "\n";
    }

    return 0;
}