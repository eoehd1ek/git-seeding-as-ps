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

bool is_triple(int n) {
    return n % 10 == n / 10 % 10 && n % 10 == n / 100;
}

bool is_same_triple(int a, int b) {
    return is_triple(a) && is_triple(b);
}

bool is_not_able(int a, int b) {
    return (a % 10 != b / 100);
}
int get_first(int n) {
    return n / 10;
}

int get_second(int n) {
    return n % 100;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    for (int i = 100; i < 1000; ++i) {
        for (int j = 100; j < 1000; ++j) {
            if (is_same_triple(i, j) || is_not_able(i, j)) continue;

            int first_g = gcd(i, j);
            int compare_i = i / first_g;
            int compare_j = j / first_g;

            int next_i = get_first(i);
            int next_j = get_second(j);
            int next_g = gcd(next_i, next_j);
            int compare_next_i = next_i / next_g;
            int compare_next_j = next_j / next_g;

            if (compare_i == compare_next_i && compare_j == compare_next_j) {
                cout << i << " / " << j << " = " << next_i << " / " << next_j << '\n';
            }
        }
    }

    return 0;
}