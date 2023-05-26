#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

const int SIZE = 120;
vector<vector<char>> arr(SIZE, vector<char>(SIZE, '#'));
vector<pair<int, int>> xy{
    {1, 0},
    {0, -1},
    {-1, 0},
    {0, 1},
};

int to_left(int n) {
    return (n + xy.size() - 1) % xy.size();
}

int to_right(int n) {
    return (n + 1) % xy.size();
}

void make_maze(const string& s) {
    int direction = 0;
    int i = SIZE / 2;
    int j = SIZE / 2;
    arr[i][j] = '.';
    for (char c : s) {
        if (c == 'R') {
            direction = to_right(direction);
        } else if (c == 'L') {
            direction = to_left(direction);
        } else if (c == 'F') {
            const pair<int, int>& p = xy[direction];
            i += p.first;
            j += p.second;
            arr[i][j] = '.';
        }
    }
}

void print_maze() {
    int min_i = INF;
    int max_i = 0;
    int min_j = INF;
    int max_j = 0;
    for (int i = 0; i < SIZE; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            if (arr[i][j] == '#') continue;
            min_i = min(min_i, i);
            max_i = max(max_i, i);
            min_j = min(min_j, j);
            max_j = max(max_j, j);
        }
    }
    for (int i = min_i; i <= max_i; ++i) {
        for (int j = min_j; j <= max_j; ++j) {
            cout << arr[i][j];
        }
        cout << "\n";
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
    string s;
    cin >> s;
    make_maze(s);
    print_maze();

    return 0;
}