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
    vector<int> first(n);
    for (int i = 0; i < n; ++i) {
        cin >> first[i];
    }

    vector<int> second(n);
    for (int i = 0; i < n; ++i) {
        cin >> second[i];
    }

    int result = 0;
    for (int k = 0; k <= 1000; ++k) {
        bool prev_win = false;
        bool is_able = true;
        for (int i = 0; i < n; ++i) {
            if (first[i] + k < second[i] && prev_win) continue;
            if (first[i] + k > second[i])
                prev_win = true;
            else if (first[i] + k < second[i]) {
                is_able = false;
                break;
            }
        }

        if (is_able) {
            result = k;
            break;
        }
    }
    cout << result << "\n";

    return 0;
}