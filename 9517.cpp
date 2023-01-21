#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int next_num(int num) {
    num += 1;
    if (num == 9)
        return 1;
    else
        return num;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int k;
    cin >> k;
    int n;
    cin >> n;
    int time = 3 * 60 + 30;
    for (int i = 0; i < n; i++) {
        int t;
        char r;
        cin >> t >> r;

        time -= t;
        if (time < 0) break;
        if (r == 'T') {
            k = next_num(k);
        }
    }
    cout << k << "\n";

    return 0;
}