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

    int a, b;
    cin >> a >> b;
    string result = "YES";
    int low = b + 1;
    int high = b * 2;
    if (a < low || a > high) {
        result = "NO";
    }

    cout << result << "\n";
    if (result == "YES") {
        int diff = a - b;
        cout << diff << "\n";
        for (int i = 0; i < diff - 1; ++i) {
            cout << "aba" << "\n";
        }

        cout << "a";
        for (int i = 0; i < b - diff + 1; ++i) {
            cout << "ba";
        }
        cout << "\n";
    }

    return 0;
}