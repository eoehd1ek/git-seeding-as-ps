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

    int current_tc = 1;
    while (true) {
        int n, d;
        cin >> n >> d;
        if (n == 0 && d == 0) break;

        int del_a, del_b;
        cin >> del_a >> del_b;
        bool is_a_not_deleted = true;
        bool is_b_not_deleted = true;
        vector<int> arr_a(n + 1);
        int index = 1;
        for (int i = 1; i <= n; ++i) {
            if (del_a == 1) {
                index += 1;
                is_a_not_deleted = false;
            }
            arr_a[i] = index;
            index += 1;
            del_a -= 1;
        }
        vector<int> arr_b(n + 1);
        index = n;
        for (int i = 1; i <= n; ++i) {
            if (del_b == 1) {
                index -= 1;
                is_b_not_deleted = false;
            }
            arr_b[i] = index;
            index -= 1;
            del_b -= 1;
        }

        cout << "Scenario " << current_tc << "\n";
        for (int i = 1; i <= d; ++i) {
            cout << "Day " << i << " ";
            int a, b;
            cin >> a >> b;
            if (arr_a[a] == arr_b[b]) {
                cout << "ALERT";
            } else {
                cout << "OK";
            }
            cout << "\n";
        }
        current_tc += 1;

        // for (int i = 0; i <= n; ++i) {
        //     cout << arr_a[i] << " ";
        // }
        // cout << "\n";
        // for (int i = 0; i <= n; ++i) {
        //     cout << arr_b[i] << " ";
        // }
        // cout << "\n";
    }

    return 0;
}