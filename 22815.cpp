#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

ll get_distance(const pair<int, int>& a, const pair<int, int>& b) {
    return (a.first - b.first) * (a.first - b.first) + (a.second - b.second) * (a.second - b.second);
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int result_distance = 0;
        pair<int, int> result;
        int i = 0;
        int j = 0;
        while (true) {
            int a, b;
            cin >> a >> b;
            if (a == 0 && b == 0) break;

            i += a;
            j += b;
            ll distance = get_distance({i, j}, {0, 0});
            if (distance > result_distance) {
                result_distance = distance;
                result = {i, j};
            } else if (distance == result_distance) {
                if (i > result.first) {
                    result = {i, j};
                }
            }
        }
        cout << result.first << " " << result.second << "\n";
    }

    return 0;
}