#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int row_max = 0;
int row_count = 0;
int col_max = 0;
int col_count = 0;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, q;
    cin >> n >> q;
    // init
    vector<int> first(n + 1);
    first[0] = -1;
    vector<int> second(n + 1);
    second[0] = -1;
    row_count = n;
    col_count = n;

    for (int i = 0; i < q; ++i) {
        int a, b;
        cin >> a >> b;

        if (a == 1) {
            if (row_max == 0) {
                row_count = 0;
            }
            first[b] += 1;
            if (first[b] > row_max) {
                row_max = first[b];
                row_count = 1;
            } else if (first[b] == row_max) {
                row_count += 1;
            }
        } else {
            if (col_max == 0) {
                col_count = 0;
            }
            second[b] += 1;
            if (second[b] > col_max) {
                col_max = second[b];
                col_count = 1;
            } else if (second[b] == col_max) {
                col_count += 1;
            }
            second[b] += 1;
        }

        int result = row_count * col_count;
        cout << result << "\n";
    }

    return 0;
}
