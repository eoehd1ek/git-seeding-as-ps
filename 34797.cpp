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
    map<char, int> mp;
    mp['A'] = 4;
    mp['B'] = 3;
    mp['C'] = 2;
    mp['D'] = 1;
    mp['E'] = 0;
    double total_grade = 0;
    double additional = 0;
    for (int i = 0; i < n; ++i) {
        char c;
        int x;
        cin >> c >> x;

        total_grade += mp[c];
        if (c <= 'C') {
            if (x == 1) {
                additional += 0.05;
            } else if (x == 2) {
                additional += 0.025;
            }
        }
    }

    double result = total_grade / n + additional;
    cout << fixed << setprecision(6) << result << "\n";

    return 0;
}
