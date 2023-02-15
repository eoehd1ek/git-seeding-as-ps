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

        int sum = 0;
        for (char c : s) {
            sum += c -= '0';
        }

        int sub = stoi(s.substr(10)) * 10;
        
        int result = sum + sub;
        if (result > 9999) {
            result %= 10000;
        } else if (result < 1000) {
            result += 1000;
        }

        cout << setw(4);
        cout << setfill('0');
        cout << result << "\n";
    }

    return 0;
}