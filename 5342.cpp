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

    map<string, double> t;
    t["Paper"] = 57.99;
    t["Printer"] = 120.50;
    t["Planners"] = 31.25;
    t["Binders"] = 22.50;
    t["Calendar"] = 10.95;
    t["Notebooks"] = 11.20;
    t["Ink"] = 66.95;

    double result = 0;
    string product;
    while (cin >> product) {
        result += t[product];
    }
    cout.precision(2);
    cout << fixed;
    cout << "$" << result << "\n";

    return 0;
}