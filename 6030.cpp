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

    int p, q;
    cin >> p >> q;

    vector<int> q_result;
    for (int i = 1; i <= p; i++) {
        if (p % i == 0) {
            q_result.push_back(i);
        }
    }

    vector<int> p_result;
    for (int i = 1; i <= q; i++) {
        if (q % i == 0) {
            p_result.push_back(i);
        }
    }

    for (int i : q_result) {
        for (int j : p_result) {
            cout << i << " " << j << "\n";
        }
    }

    return 0;
}