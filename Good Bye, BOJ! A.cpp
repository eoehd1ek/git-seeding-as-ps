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

    // / <> 모양 별찍기
    int n;
    cin >> n;

    int height = n * 2;
    vector<vector<char>> arr(height, vector<char>(6 + (n - 1) * 4, ' '));
    for (int i = 0; i < height; ++i) {
        // 왼쪽 아래부터 오른쪽 위까지
        arr[height - i - 1][i] = '*';
    }

    // 왼쪽의 <
    for (int i = 0; i < n; ++i) {
        arr[i][3 + (n - 1) * 3 - i] = '*';
        arr[height - i - 1][3 + (n - 1) * 3 - i] = '*';
    }

    // 오른쪽의 >
    for (int i = 0; i < n; ++i) {
        arr[i][2 + 3 + (n - 1) * 3 + i] = '*';
        arr[height - i - 1][2 + 3 + (n - 1) * 3 + i] = '*';
    }

    for (const auto& i : arr) {
        for (const auto& j : i) {
            cout << j;
        }
        cout << "\n";
    }

    return 0;
}
