#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int start_i, start_j;
bool is_hear_able(int i, int j) {
    return abs(start_i - i) <= 1 && abs(start_j - j) <= 1;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> start_j >> start_i;
    int n;
    cin >> n;
    string s;
    cin >> s;
    int i = 0;
    int j = 0;
    bool is_printed = false;
    for (int current_time = 0; current_time < n; ++current_time) {
        if (is_hear_able(i, j)) {
            cout << current_time << "\n";
            is_printed = true;
        }
        char c = s[current_time];
        if (c == 'I')
            j += 1;
        else if (c == 'S')
            i += 1;
        else if (c == 'Z')
            j -= 1;
        else if (c == 'J')
            i -= 1;
    }
    if (is_hear_able(i, j)) {
        cout << n << "\n";
        is_printed = true;
    }

    if (!is_printed) {
        cout << -1;
    }
    cout << "\n";

    return 0;
}