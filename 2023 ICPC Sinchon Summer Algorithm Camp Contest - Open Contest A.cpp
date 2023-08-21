#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

void rotate(vector<vector<char>>& arr) {
    vector<vector<char>> next(2, vector<char>(2));
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            next[j][2 - 1 - i] = arr[i][j];
        }
    }
    arr = next;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<vector<char>> T{{'.', 'O'}, {'P', '.'}};
    vector<vector<char>> F{{'I', '.'}, {'.', 'P'}};
    vector<vector<char>> Lz{{'O', '.'}, {'.', 'P'}};

    char c;
    cin >> c;
    if (c == 'W') {
        rotate(T);
        rotate(F);
        rotate(Lz);
    } else if (c == 'N') {
        rotate(T);
        rotate(F);
        rotate(Lz);
        rotate(T);
        rotate(F);
        rotate(Lz);
    } else if (c == 'E') {
        rotate(T);
        rotate(F);
        rotate(Lz);
        rotate(T);
        rotate(F);
        rotate(Lz);
        rotate(T);
        rotate(F);
        rotate(Lz);
    }

    vector<vector<char>> arr(2, vector<char>(2));
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            cin >> arr[i][j];
        }
    }

    string result = "?";
    if (arr == T) {
        result = "T";
    } else if (arr == F) {
        result = "F";
    } else if (arr == Lz) {
        result = "Lz";
    }
    cout << result << "\n";

    return 0;
}