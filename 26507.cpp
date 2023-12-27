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
    vector<vector<vector<int>>> arr(n, vector<vector<int>>(10, vector<int>(10)));
    for (int k = 0; k < n; ++k) {
        for (int i = 0; i < 10; ++i) {
            string s;
            cin >> s;
            for (int j = 0; j < 10; ++j) {
                arr[k][i][j] = s[j] - '0';
            }
        }
    }

    int m;
    cin >> m;
    cin.ignore();
    for (int k = 0; k < m; ++k) {
        string s;
        getline(cin, s);
        stringstream ss(s);
        string token;
        vector<vector<int>> result(10, vector<int>(10));
        while (getline(ss, token, ' ')) {
            int index = stoi(token);
            for (int i = 0; i < 10; ++i) {
                for (int j = 0; j < 10; ++j) {
                    result[i][j] += arr[index][i][j];
                }
            }
        }

        for (auto i : result) {
            for (auto j : i) {
                cout << setw(2) << setfill('0') << j << " ";
            }
            cout << "\n";
        }
        cout << "\n";
    }

    return 0;
}