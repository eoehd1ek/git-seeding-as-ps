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

    srand(time(NULL));
    int x = rand() % 10000 + 1;

    int a = -1;
    for (int i = x; i <= 10000; ++i) {
        cout << "? A " << i << "\n";
        cout.flush();

        int is_accpet;
        cin >> is_accpet;
        if (is_accpet == 1) {
            a = i;
            break;
        }
    }
    if (a == -1) {
        for (int i = 1; i < x; ++i) {
            cout << "? A " << i << "\n";
            cout.flush();

            int is_accpet;
            cin >> is_accpet;
            if (is_accpet == 1) {
                a = i;
                break;
            }
        }
    }

    x = rand() % 10000 + 1;
    int b = -1;
    for (int i = x; i <= 10000; ++i) {
        cout << "? B " << i << "\n";
        cout.flush();

        int is_accpet;
        cin >> is_accpet;
        if (is_accpet == 1) {
            b = i;
            break;
        }
    }
    if (b == -1) {
        for (int i = 1; i < x; ++i) {
            cout << "? B " << i << "\n";
            cout.flush();

            int is_accpet;
            cin >> is_accpet;
            if (is_accpet == 1) {
                b = i;
                break;
            }
        }
    }
    cout << "! " << a + b << "\n";

    return 0;
}