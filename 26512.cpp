#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

void print_bin(__int8_t a) {
    cout << (int)a << " = ";
    for (int i = 7; i >= 0; --i) {
        cout << ((a >> i) & 1);
    }
    cout << "\n";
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
        int a, b;
        cin >> a >> b;
        if (a == 0 && b == 0) break;

        print_bin(a);
        print_bin(b);
        print_bin(-a);
        print_bin(-b);
        print_bin(a - b);
        cout << "\n";
    }

    return 0;
}