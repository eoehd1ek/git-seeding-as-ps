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

    const int LIMIT = 1002;
    vector<vector<int>> arr(LIMIT, vector<int>(LIMIT));

    int n;
    cin >> n;
    vector<vector<int>> remember(n + 1);
    for (int i = 1; i <= n; ++i) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        remember[i] = {a, b, c, d};
        for (int x = a; x < a + c; ++x) {
            for (int y = b; y < b + d; ++y) {
                arr[x][y] = i;
            }
        }
    }

    for (int i = 1; i <= n; ++i) {
        int result = 0;
        for (int x = remember[i][0]; x < remember[i][0] + remember[i][2]; ++x) {
            for (int y = remember[i][1]; y < remember[i][1] + remember[i][3]; ++y) {
                result += (i == arr[x][y]);
            }
        }
        cout << result << "\n";
    }

    return 0;
}