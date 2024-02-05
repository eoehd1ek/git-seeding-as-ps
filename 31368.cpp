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
    cin.ignore();
    int earth_cnt = 0;
    int aborig_cnt = 0;
    int other_cnt = 0;
    for (int i = 0; i < n; ++i) {
        string s;
        getline(cin, s);

        bool is_blue = s.find("blue") != string::npos;
        bool is_black = s.find("black") != string::npos;
        if (is_blue && is_black) {
            earth_cnt += 1;
            continue;
        }
        bool is_white = s.find("white") != string::npos;
        bool is_gold = s.find("gold") != string::npos;
        if (is_white && is_gold) {
            aborig_cnt += 1;
            continue;
        }
        other_cnt += 1;
    }

    cout.precision(6);
    cout << fixed << (double)earth_cnt / n * 100 << endl;
    cout << fixed << (double)aborig_cnt / n * 100 << endl;
    cout << fixed << (double)other_cnt / n * 100 << endl;

    return 0;
}