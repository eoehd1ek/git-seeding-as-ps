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

    int n, r;
    cin >> n >> r;

    int fix_cnt = 0;
    int double_cnt = 0;
    for (int i = 0; i < n; ++i) {
        int salary;
        cin >> salary;

        int fix_option = salary + r;
        int double_option = salary * 2;
        if (fix_option > double_option) {
            fix_cnt += 1;
        } else if (fix_option < double_option) {
            double_cnt += 1;
        }
    }
    if (fix_cnt > double_cnt) {
        cout << 1;
    } else if (fix_cnt < double_cnt) {
        cout << 2;
    } else {
        cout << 0;
    }
    cout << "\n";

    return 0;
}