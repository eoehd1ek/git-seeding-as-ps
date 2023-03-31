#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

char get_adrian(int n) {
    int mod = n % 3;
    if (mod == 0)
        return 'A';
    else if (mod == 1)
        return 'B';
    else
        return 'C';
}

char get_bruno(int n) {
    int mod = n % 4;
    if (mod == 0 || mod == 2)
        return 'B';
    else if (mod == 1)
        return 'A';
    else
        return 'C';
}

char get_goran(int n) {
    int mod = n % 6;
    if (mod == 0 || mod == 1)
        return 'C';
    else if (mod == 2 || mod == 3)
        return 'A';
    else
        return 'B';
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
    string s;
    cin >> s;

    int a = 0;
    int b = 0;
    int g = 0;
    for (int i = 0; i < n; ++i) {
        if (get_adrian(i) == s[i]) a += 1;
        if (get_bruno(i) == s[i]) b += 1;
        if (get_goran(i) == s[i]) g += 1;
    }

    int high = max({a, b, g});
    cout << high << "\n";
    if (a == high) {
        cout << "Adrian"
             << "\n";
    }
    if (b == high) {
        cout << "Bruno"
             << "\n";
    }
    if (g == high) {
        cout << "Goran"
             << "\n";
    }

    return 0;
}