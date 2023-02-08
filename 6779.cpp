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

    int h, m;
    cin >> h >> m;

    int time = -1;
    for (int i = 1; i <= m; i++) {
        int a = -(6 * pow(i, 4)) + (h * pow(i, 3)) + (2 * pow(i, 2)) + i;
        if (a <= 0) {
            time = i;
            break;
        }
    }

    if (time != -1) {
        cout << "The balloon first touches ground at hour: " << time << "\n";
    } else {
        cout << "The balloon does not touch ground in the given time."
             << "\n";
    }
    
    return 0;
}