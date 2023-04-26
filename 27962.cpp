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
    string result = "NO";
    for (int i = 1; i < s.size(); ++i) {
        string front = s.substr(0, i);
        string back = s.substr(s.size() - i, i);

        int diff = 0;
        for (int j = 0; j < front.size(); ++j) {
            if (front[j] != back[j]) {
                diff += 1;
            }
        }
        if (diff == 1) {
            result = "YES";
            break;
        }
    }
    cout << result << "\n";

    return 0;
}