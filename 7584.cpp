#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

char get_color(char c, int i) {
    if (i % 2 == 0) {
        if (c == 'X') {
            return 'O';
        } else {
            return 'X';
        }
    }
    return c;
}

int check(char start, vector<int> index) {
    vector<vector<int>> board(3, vector<int>(3, 0));
    for (int k = 0; k < index.size(); k++) {
        char color = get_color(start, k);
        board[index[k] / 3][index[k] % 3] = color;

        // 가로
        for (int i = 0; i < 3; ++i) {
            if (board[i][0] == 0) continue;
            bool is_able = true;
            for (int j = 1; j < 3; ++j) {
                if (board[i][0] != board[i][j]) {
                    is_able = false;
                    break;
                }
            }
            if (is_able) return k;
        }
        // 세로
        for (int j = 0; j < 3; ++j) {
            if (board[0][j] == 0) continue;
            bool is_able = true;
            for (int i = 1; i < 3; ++i) {
                if (board[0][j] != board[i][j]) {
                    is_able = false;
                    break;
                }
            }
            if (is_able) return k;
        }

        // 대각선
        if (board[0][0] != 0) {
            bool is_able = true;
            for (int i = 1; i < 3; ++i) {
                if (board[0][0] != board[i][i]) {
                    is_able = false;
                    break;
                }
            }
            if (is_able) return k;
        }
        if (board[0][2] != 0) {
            bool is_able = true;
            for (int i = 1; i < 3; ++i) {
                if (board[0][2] != board[i][2 - i]) {
                    is_able = false;
                    break;
                }
            }
            if (is_able) return k;
        }
    }
    return -1;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        char c;
        cin >> c;
        cin.ignore();
        if (c == '#') break;

        string s;
        getline(cin, s);
        stringstream ss(s);
        string token;
        vector<int> index;
        while (getline(ss, token, ' ')) {
            index.push_back(stoi(token) - 1);
        }

        if (index.size() == 9) {
            int ret = check(c, index);
            string result = "Draw";
            if (ret != -1) {
                result = string(1, get_color(c, ret));
            }
            cout << result << "\n";
        } else {
            // 반대편
            string result;
            // 얘는 크기라서 1부터 시작함
            if (index.size() % 2 == 0) {
                if (c == 'X') {
                    result = "O";
                } else {
                    result = "X";
                }
            } else {
                result = string(1, c);
            }
            cout << result << "\n";
        }
    }

    return 0;
}