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
    cout << "Sun Mon Tue Wed Thr Fri Sat\n";
    for (int i = 0; i < a - 1; ++i) {
        cout << "    ";
    }

    int i = 1;
    int cnt = a - 1;
    while (i <= b) {
        cout << " ";
        if (i < 10) {
            cout << " ";
        }
        cout << i;
        cnt += 1;
        if (cnt == 7) {
            cnt = 0;
            cout << "\n";
        } else if (i != b) {
            cout << " ";
        }
        i += 1;
    }
    cout << "\n";

    return 0;
}