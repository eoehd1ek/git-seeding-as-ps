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

    const int n = 8;
    vector<vector<char>> arr(n, vector<char>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    int q;
    cin >> q;
    string result;
    for (int i = 0; i < q; ++i) {
        string s;
        cin >> s;

        int si = '8' - s[1];
        int sj = s[0] - 'a';
        int ei = '8' - s[3];
        int ej = s[2] - 'a';

        result += arr[si][sj];

        if (arr[ei][ej] != '.') {
            arr[ei][ej] = '.';
        }
        swap(arr[si][sj], arr[ei][ej]);
    }

    cout << result << "\n";

    return 0;
}
