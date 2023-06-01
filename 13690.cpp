#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

string front_fill(string s) {
    return string(7 - s.size(), '0') + s;
}

bool is_same_group(string q, string w) {
    int a = stoi(q.substr(5));
    int b = stoi(w.substr(5));

    int a_group = 24;
    if (a != 0) {
        a_group = (a - 1) / 4;
    }
    int b_group = 24;
    if (b != 0) {
        b_group = (b - 1) / 4;
    }
    return a_group == b_group;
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
        double v;
        string a, b;
        cin >> v >> a >> b;
        if (v == 0 && a == "0" && b == "0") break;

        a = front_fill(a);
        b = front_fill(b);
        double result = 0;
        if (a.substr(3) == b.substr(3)) {
            result = v * 3000;
        } else if (a.substr(4) == b.substr(4)) {
            result = v * 500;
        } else if (a.substr(5) == b.substr(5)) {
            result = v * 50;
        } else if (is_same_group(a, b)) {
            result = v * 16;
        }
        cout.precision(2);
        cout << fixed;
        cout << result << "\n";
    }

    return 0;
}