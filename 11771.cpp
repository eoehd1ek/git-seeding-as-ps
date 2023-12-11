#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

void rotate(vector<vector<char>>& arr) {
    int n = arr.size();
    int back = arr[0].size() - 1;
    for (int i = 0; i < n / 2; i++) {
        for (int j = 0; j < (n - 1) - (2 * i); j++) {
            swap(arr[i][i + j], arr[i + j][back - i]);         // {0,0} {0,1}
            swap(arr[i][i + j], arr[back - i][back - i - j]);  // {0,0} {1,1}
            swap(arr[i][i + j], arr[back - i - j][i]);         // {0,0} {1,0}
        }
    }
}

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
    vector<vector<char>> hole(n, vector<char>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> hole[i][j];
        }
    }

    string s;
    cin >> s;
    int index = 0;
    bool is_able = true;
    vector<vector<char>> result(n, vector<char>(n, -1));
    for (int k = 0; k < 4; ++k) {
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (hole[i][j] == 'X') continue;
                if (index >= n * n) {
                    is_able = false;
                    break;
                }
                result[i][j] = s[index++];
            }
        }
        rotate(hole);
    }

    string result_word;
    for (auto i : result) {
        for (auto j : i) {
            if (j == -1) {
                is_able = false;
                break;
            }
            result_word += j;
        }
    }
    if (is_able) {
        cout << result_word << "\n";

    } else {
        cout << "invalid grille\n";
    }

    return 0;
}