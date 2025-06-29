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

    int n, m;
    cin >> n >> m;
    int l = 0;
    int r = 0;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;

        int left = m - s.size();
        string result = "-1";
        if (left % 2 == 0) {
            // 짝수면 중간에
            result = string(left / 2, '.') + s + string(left / 2, '.');

        } else {
            // 홀수면 적은 부분이 더 많게
            // 같으면 오른쪽 먼저 추가
            if (l < r) {
                result = string(left / 2 + 1, '.') + s + string(left / 2, '.');
                l += 1;
            } else {
                result = string(left / 2, '.') + s + string(left / 2 + 1, '.');
                r += 1;
            }
        }
        cout << result << "\n";
    }

    return 0;
}
