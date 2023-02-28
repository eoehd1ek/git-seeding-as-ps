#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

inline char dexor(char a, char b) {
    a -= '0';
    b -= '0';

    if (a <= 2 && b <= 2) {
        return '0';
    } else if (a >= 7 && b >= 7) {
        return '0';
    } else {
        return '9';
    }
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string a, b;
    cin >> a >> b;

    if (a.size() > b.size()) {
        swap(a, b);
    }
    while (a.size() < b.size()) {
        a = '0' + a;
    }

    string result;
    for (int i = 0; i < a.size(); ++i) {
        result += dexor(a[i], b[i]);
    }
    cout << result << "\n";

    return 0;
}