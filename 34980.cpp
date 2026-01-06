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
    string a, b;
    cin >> a >> b;

    if (a == b) {
        cout << "Good" << "\n";
        return 0;
    }

    int a_cnt = 0;
    for (char c : a) {
        a_cnt += c == 'w';
    }
    int b_cnt = 0;
    for (char c : b) {
        b_cnt += c == 'w';
    }

    if (a_cnt > b_cnt) {
        cout << "Oryang" << "\n";
    } else if (a_cnt == b_cnt) {
        cout << "Its fine" << "\n";
    } else {
        cout << "Manners maketh man" << "\n";
    }

    return 0;
}
