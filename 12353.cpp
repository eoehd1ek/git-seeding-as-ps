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
    // 1피트 == 12인치
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        char c, deli;
        int first_f, first_i, second_f, second_i;
        cin >> c >> first_f >> deli >> first_i >> deli >> second_f >> deli >> second_i >> deli;
        int total_i = first_f * 12 + first_i + second_f * 12 + second_i;
        if (c == 'B') {
            total_i += 5;
        } else {
            total_i -= 5;
        }
        bool is_odd = total_i % 2;
        total_i /= 2;
        int low_i = total_i - 4 + is_odd;
        int high_i = total_i + 4;

        cout << "Case #" << current_tc << ": ";
        cout << low_i / 12 << "\'" << low_i % 12 << "\" to " << high_i / 12 << "\'" << high_i % 12 << "\"\n";
    }

    return 0;
}