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

    int n;
    cin >> n;
    int unneed = 0;
    int need = 0;
    int prev;
    cin >> prev;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        unneed += max(0, prev - x);
        need += max(0, x - prev);
        prev = x;
    }
    cout << unneed << " " << need << "\n";

    return 0;
}