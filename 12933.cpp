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
    cin >> s;
    vector<int> arr(129);
    int result = 0;
    for (char c : s) {
        if (c == 'q') {
            arr[c] += 1;
        } else if (c == 'u') {
            if (arr['c'] - arr['q'] + 1 > 0) {
                result = -1;
                break;
            }
            arr[c] += 1;
        } else if (c == 'a') {
            if (arr['a'] - arr['u'] + 1 > 0) {
                result = -1;
                break;
            }
            arr[c] += 1;
        } else if (c == 'c') {
            if (arr['c'] - arr['a'] + 1 > 0) {
                result = -1;
                break;
            }
            arr[c] += 1;
        } else if (c == 'k') {
            arr['q'] -= 1;
            arr['u'] -= 1;
            arr['a'] -= 1;
            arr['c'] -= 1;
        }

        if (arr['q'] < 0 || arr['u'] < 0 || arr['a'] < 0 || arr['c'] < 0) {
            result = -1;
            break;
        }

        result = max({result, arr['q'], arr['u'], arr['a'], arr['c']});
    }

    for (int i = 0; i < 129; ++i) {
        if (arr[i] != 0) {
            result = -1;
        }
    }
    cout << result << "\n";

    return 0;
}