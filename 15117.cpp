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
    vector<vector<char>> arr(n, vector<char>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
        }
    }

    string result = "Reduced";
    for (int i = 0; i < n; ++i) {
        vector<bool> visited(n + 1);
        for (int j = 0; j < n; ++j) {
            int num = arr[i][j] - '0';
            if (isalpha(arr[i][j])) num = arr[i][j] - 'A' + 10;

            if (visited[num]) result = "No";
            visited[num] = true;
        }
    }

    if (result != "No") {
        for (int i = 0; i < n - 1; ++i) {
            int current = arr[i][0] - '0';
            if (isalpha(arr[i][0])) current = arr[i][0] - 'A' + 10;
            int next = arr[i + 1][0] - '0';
            if (isalpha(arr[i + 1][0])) next = arr[i + 1][0] - 'A' + 10;
            if (current > next) {
                result = "Not Reduced";
                break;
            }
        }
    }
    cout << result << "\n";

    return 0;
}