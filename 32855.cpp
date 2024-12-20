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

    string a, b;
    cin >> a >> b;

    double first = stold(a);
    int first_dot_index = a.find('.');
    ll first_front = stoll(a.substr(0, first_dot_index));
    ll first_back = stoll(a.substr(first_dot_index + 1));

    double second = stold(b);
    int second_dot_index = b.find('.');
    ll second_front = stoll(b.substr(0, second_dot_index));
    ll second_back = stoll(b.substr(second_dot_index + 1));

    if (first > second) {
        if (first_front > second_front) {
            cout << a << "\n";
            return 0;
        }

        if (first_front == second_front && first_back > second_back) {
            cout << a << "\n";
            return 0;
        }
    }
    if (first < second) {
        if (first_front < second_front) {
            cout << b << "\n";
            return 0;
        }
        if (first_front == second_front && first_back < second_back) {
            cout << b << "\n";
            return 0;
        }
    }
    cout << "-1\n";

    return 0;
}