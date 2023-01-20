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

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; current_tc++) {
        cout << "Data Set " << current_tc << ":"
             << "\n";
        int a, b;
        cin >> a >> b;
        int mul = a / b;
        if (mul <= 1) {
            cout << "no drought";
        } else {
            for (int i = 5; i < mul; i *= 5) {
                cout << "mega ";
            }
            cout << "drought";
        }
        cout << "\n\n";
    }

    return 0;
}