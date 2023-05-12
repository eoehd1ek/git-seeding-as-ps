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

    while (true) {
        int n;
        cin >> n;
        if (n == 0) break;

        string s;
        cin >> s;
        reverse(s.begin(), s.end());
        string result;
        for (char c : s) {
            int index;
            if (c == '_') {
                index = 26;
            } else if (c == '.') {
                index = 27;
            } else {
                index = c - 'A';
            }
            index = (index + n) % 28;

            if (index < 26) {
                result += (char)(index + 'A');
            } else if (index == 26) {
                result += '_';
            } else if (index == 27) {
                result += '.';
            }
        }
        cout << result << "\n";
    }
    
    return 0;
}