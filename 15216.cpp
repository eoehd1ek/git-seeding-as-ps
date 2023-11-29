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

    int h, w, n;
    cin >> h >> w >> n;
    int current_h = 0;
    int current_w = 0;
    string result = "YES";
    for (int i = 0; i < n; ++i) {
        if (current_h == h) break;
        int x;
        cin >> x;
        current_w += x;
        if (current_w > w) {
            result = "NO";
            break;
        } else if (current_w == w) {
            current_w = 0;
            current_h += 1;
        }
    }
    if (current_h != h || current_w != 0) result = "NO";
    cout << result << "\n";

    return 0;
}