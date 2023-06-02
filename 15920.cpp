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
    string s;
    cin >> s;
    int result = 0;
    bool is_mul = false;
    int current = 1;
    bool is_top = false;
    for (char c : s) {
        if (c == 'P') {
            if (current == 1) {
                is_top = !is_top;
            } else if (current == 2) {
                is_mul = true;
            }
        } else {
            if (current == 2) {
                if (is_mul) {
                    result = 6;
                } else if (is_top) {
                    result = 1;
                } else if (!is_top) {
                    result = 5;
                }
            }
            current += 1;
        }
    }
    cout << result << "\n";

    return 0;
}