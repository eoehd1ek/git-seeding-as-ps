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

    int k, pos;
    cin >> k >> pos;
    string s;
    cin >> s;
    string prev = s;
    for (int i = 0; i < k; ++i) {
        string next;
        for (int j = 0; j < prev.size(); j += 2) {
            next += string(prev[j] - '0', prev[j + 1]);
        }
        prev = next;
    }
    char result = prev[pos];
    cout << result << "\n";

    return 0;
}