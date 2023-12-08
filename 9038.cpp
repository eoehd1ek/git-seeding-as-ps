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
        cin.ignore();
        getline(cin, s);

        int result = 1;
        int current = -1;
        stringstream ss(s);
        string token;
        while (getline(ss, token, ' ')) {
            int add = token.size() + 1;
            if (current + add > n) {
                result += 1;
                current = add - 1;
            } else {
                current += add;
            }
        }
        cout << result << "\n";
    }

    return 0;
}