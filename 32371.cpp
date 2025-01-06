#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> xy{
    {-1, -1}, {0, -1}, {1, -1}, {-1, 0}, {0, 0}, {1, 0}, {-1, 1}, {0, 1}, {1, 1}};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<vector<char>> arr(4, vector<char>(10));
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 10; ++j) {
            cin >> arr[i][j];
        }
    }

    string s;
    cin >> s;
    sort(s.begin(), s.end());

    for (int i = 1; i < 3; ++i) {
        for (int j = 1; j < 9; ++j) {
            string temp;
            for (const pair<int, int>& p : xy) {
                int x = i + p.first;
                int y = j + p.second;
                temp += arr[x][y];
            }
            sort(temp.begin(), temp.end());

            if (temp == s) {
                cout << arr[i][j] << "\n";
                return 0;
            }
        }
    }

    cout << "-1\n";

    return 0;
}