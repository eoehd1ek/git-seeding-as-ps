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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int width = 0;
        int height = 0;
        for (char c : s) {
            if (c == 'E') {
                width += 1;
            } else if (c == 'W') {
                width -= 1;
            } else if (c == 'N') {
                height += 1;
            } else if (c == 'S') {
                height -= 1;
            }
        }
        int result = abs(width) + abs(height);
        cout << result << "\n";
    }

    return 0;
}