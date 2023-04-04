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
        string s;
        cin >> s;
        if (s == "END") break;
        if (s == "1") {
            cout << 1 << "\n";
            continue;
        }

        int result = 2;
        int value = s.size();
        while (true) {
            int next_value = to_string(value).size();
            if (value == next_value) break;
            result += 1;
            value = next_value;
        }
        cout << result << "\n";
    }

    return 0;
}