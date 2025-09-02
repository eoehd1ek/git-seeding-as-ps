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

    int a, b, c, d;
    cin >> a >> b >> c >> d;

    int first = a + c;
    int second = b + d;

    if (first == second) {
        cout << "Either\n";
    } else if (first < second) {
        cout << "Hanyang Univ.\n";
    } else if (first > second) {
        cout << "Yongdap\n";
    }

    return 0;
}
