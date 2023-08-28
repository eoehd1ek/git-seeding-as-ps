#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    const int n = 6;
    vector<int> first(n);
    for (int i = 0; i < n; ++i) {
        cin >> first[i];
    }
    vector<int> second(n);
    for (int i = 0; i < n; ++i) {
        cin >> second[i];
    }

    int first_win = 0;
    int second_win = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (first[i] > second[j]) {
                first_win += 1;
            } else if (first[i] < second[j]) {
                second_win += 1;
            }
        }
    }

    int g = gcd(first_win, 36);
    int result_a = first_win / g;
    int result_b = 36 / g;
    cout << result_a << "/" << result_b << "\n";

    return 0;
}