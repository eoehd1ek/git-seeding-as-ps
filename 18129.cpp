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

    string s;
    int k;
    cin >> s >> k;
    vector<bool> visited(129);
    string result;
    char prev = tolower(s.front());
    int cnt = 1;
    for (int i = 1; i < s.size(); ++i) {
        char c = tolower(s[i]);
        if (visited[c]) continue;
        if (prev != c) {
            if (cnt >= k) {
                result += "1";
            } else {
                result += "0";
            }
            visited[prev] = true;
            prev = c;
            cnt = 1;
        } else {
            cnt += 1;
        }
    }
    if (cnt >= k) {
        result += "1";
    } else {
        result += "0";
    }
    cout << result << "\n";

    return 0;
}