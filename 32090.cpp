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
        if (!n) break;

        string result;
        int index = 0;
        for (int i = 0; i < n; ++i) {
            string cmd;
            char c;
            cin >> cmd >> c;
            if (cmd == "INSERT") {
                result.insert(result.begin() + index, c);
                index += 1;
            } else if (cmd == "LEFT") {
                if (index > 0) index -= 1;
            } else if (cmd == "RIGHT") {
                if (index + 1 <= result.size()) index += 1;
            }
        }
        cout << result << "\n";
    }

    return 0;
}