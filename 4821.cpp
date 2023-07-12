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

        vector<bool> pages(n + 1);
        stringstream ss(s);
        string token;
        while (getline(ss, token, ',')) {
            if (token.find('-') == token.npos) {
                int x = stoi(token);
                if (x <= n) {
                    pages[x] = true;
                }
            } else {
                stringstream sss(token);
                int a, b;
                char op;
                sss >> a >> op >> b;
                for (int i = a; i <= b && i <= n; ++i) {
                    pages[i] = true;
                }
            }
        }
        int result = accumulate(pages.begin(), pages.end(), 0);
        cout << result << "\n";
    }

    return 0;
}