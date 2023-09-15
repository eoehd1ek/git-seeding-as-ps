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
    string s;
    cin >> s;

    string x = "IOI";
    int index = 0;
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == x[index]) {
            index += 1;
            if (index >= 3) break;
        }
    }

    string result = "Yes";
    if (index < 3) {
        result = "No";
    }
    cout << result << "\n";

    return 0;
}