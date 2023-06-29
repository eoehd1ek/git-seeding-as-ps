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
    vector<int> arr(129);
    int result = 0;
    for (char c : s) {
        if ('1' <= c && c <= '9') {
            result += 1;
        } else if (c == 'K') {
            if (arr['S'] <= 0) break;
            arr['S'] -= 1;
            result += 1;
        } else if (c == 'R') {
            if (arr['L'] <= 0) break;
            arr['L'] -= 1;
            result += 1;
        } else {
            arr[c] += 1;
        }
    }
    cout << result << "\n";

    return 0;
}