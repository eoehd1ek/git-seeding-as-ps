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

    // 둘 다 0인 경우 0 출력
    if (!a && !b) {
        cout << "0\n";
        return 0;
    }

    // a가 0인 경우 b출력
    // b가 음수면 음수, 양수면 그냥 출력
    if (!a) {
        cout << b << "\n";
        return 0;
    }

    // b가 0인 경우 ax출력
    // a가 1인 경우 x만 출력
    if (!b) {
        if (a == 1) {
            cout << "x\n";
        } else if (a == -1) {
            cout << "-x\n";
        } else {
            cout << a << "x" << "\n";
        }
        return 0;
    }

    // ax + b 형식으로 출력
    if (a == 1) {
        // a가 1인 경우 x만 출력
        cout << "x";
    } else if (a == -1) {
        // a가 -1인 경우 -x만 출력
        cout << "-x";
    } else {
        cout << a << "x";
    }
    // b 출력부
    if (b > 0) {
        cout << "+";
    }
    cout << b << "\n";

    return 0;
}
