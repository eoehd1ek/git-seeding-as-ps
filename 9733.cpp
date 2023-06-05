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

    string s;
    map<string, int> dict;
    int total = 0;
    while (cin >> s) {
        dict[s] += 1;
        total += 1;
    }

    cout.precision(2);
    cout << fixed;
    cout << "Re " << dict["Re"] << " " << (double)dict["Re"] / total << "\n";
    cout << "Pt " << dict["Pt"] << " " << (double)dict["Pt"] / total << "\n";
    cout << "Cc " << dict["Cc"] << " " << (double)dict["Cc"] / total << "\n";
    cout << "Ea " << dict["Ea"] << " " << (double)dict["Ea"] / total << "\n";
    cout << "Tb " << dict["Tb"] << " " << (double)dict["Tb"] / total << "\n";
    cout << "Cm " << dict["Cm"] << " " << (double)dict["Cm"] / total << "\n";
    cout << "Ex " << dict["Ex"] << " " << (double)dict["Ex"] / total << "\n";
    cout << "Total " << total << " 1.00"
         << "\n";

    return 0;
}