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

    int lines;
    cin >> lines;
    cin.ignore();
    int t_count = 0;
    int s_count = 0;
    while (lines-- > 0) {
        string s;
        getline(cin, s);

        for (char c : s) {
            c = tolower(c);
            if (c == 's') {
                t_count += 1;
            } else if (c == 't') {
                s_count += 1;
            }
        }
    }
    if (t_count >= s_count) {
        cout << "French";
    } else {
        cout << "English";
    }
    cout << "\n";

    return 0;
}