#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string toBase(int n, int base) {
    string result;

    while (n > 0) {
        int p = n / base;
        int q = n % base;
        if (q < 10) {
            result = char('0' + q) + result;
        } else {
            result = char('a' + (q - 10)) + result;
        }
        n = p;
    }

    if (result.empty()) {
        return "0";
    }

    return result;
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

    for (int base = 2; base <= 16; ++base) {
        string convert = toBase(n, base);

        if (convert.size() < 2) {
            continue;
        }
        if (convert.substr(convert.size() - 2) == "00") {
            cout << base << " " << convert << "\n";
            return 0;
        }
    }

    cout << "impossible" << "\n";

    return 0;
}
