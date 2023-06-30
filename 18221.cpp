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
    vector<vector<int>> arr(n, vector<int>(n));
    pair<int, int> professor;
    pair<int, int> me;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> arr[i][j];
            if (arr[i][j] == 5) {
                professor = {i, j};
                arr[i][j] = 0;
            } else if (arr[i][j] == 2) {
                me = {i, j};
                arr[i][j] = 0;
            }
        }
    }

    int other_student = 0;
    for (int i = min(professor.first, me.first); i <= max(professor.first, me.first); ++i) {
        for (int j = min(professor.second, me.second); j <= max(professor.second, me.second); ++j) {
            other_student += arr[i][j];
        }
    }
    double distance = sqrt(pow(professor.first - me.first, 2) + pow(professor.second - me.second, 2));
    if (distance >= 5 && other_student >= 3) {
        cout << 1;
    } else {
        cout << 0;
    }
    cout << "\n";

    return 0;
}