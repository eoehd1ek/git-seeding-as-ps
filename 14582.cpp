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

    const int n = 9;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    vector<int> b(n);
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
    }

    int zemi = 0;
    int girl = 0;
    bool is_zemi_domi = false;
    for (int i = 0; i < n; ++i) {
        zemi += a[i];
        if (zemi > girl) {
            is_zemi_domi = true;
        }
        girl += b[i];
    }

    string result = "No";
    if (is_zemi_domi && zemi < girl) {
        result = "Yes";
    }
    cout << result << "\n";

    return 0;
}