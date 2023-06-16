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

    int n, k;
    cin >> n >> k;

    int length = 0;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        if (length + s.size() <= k) {
            if (length == 0) {
                cout << s;
            } else {
                cout << " " << s;
            }
            length += s.size();
        } else {
            cout << "\n"
                 << s;
            length = s.size();
        }
    }

    return 0;
}