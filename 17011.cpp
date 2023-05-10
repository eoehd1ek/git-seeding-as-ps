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
        string s;
        cin >> s;

        int n = s.size();
        char current = s.front();
        int current_count = 1;
        for (int i = 1; i < n; ++i) {
            if (s[i] != s[i - 1]) {
                cout << current_count << " " << current << " ";
                current = s[i];
                current_count = 1;
            } else {
                current_count += 1;
            }
        }
        cout << current_count << " " << current << " ";
        cout << "\n";
    }

    return 0;
}