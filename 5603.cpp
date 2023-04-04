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
    string s;
    cin >> n >> s;
    string result = s;
    for (int i = 0; i < n; ++i) {
        string next;
        char prev = result[0];
        int cnt = 1;
        for (int j = 1; j < result.size(); ++j) {
            if (prev == result[j]) {
                cnt += 1;
            } else {
                next += (to_string(cnt) + prev);
                prev = result[j];
                cnt = 1;
            }
        }
        next += (to_string(cnt) + prev);
        result = next;
    }
    cout << result << "\n";

    return 0;
}