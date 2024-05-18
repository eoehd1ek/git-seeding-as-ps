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

    int cnt = 0;
    vector<bool> visited(129);
    string result;
    for (char c : s) {
        if (visited[c]) {
            cnt += 1;
            continue;
        }
        result += c;
        visited[c] = true;
    }

    result += to_string(cnt + 4);
    result = to_string(1906 + n) + result;
    reverse(result.begin(), result.end());
    result = "smupc_" + result;
    cout << result << "\n";

    return 0;
}