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

    double d, w;
    cin >> d >> w;

    double total = d * M_PI;

    int n;
    cin >> n;
    double need = n * w;

    string result = "NO";
    if (total >= need) {
        result = "YES";
    }
    cout << result;

    return 0;
}
