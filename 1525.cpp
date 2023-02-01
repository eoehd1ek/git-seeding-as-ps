#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int board;
    int depth;
    char zero;
    Node(int _board, int _depth, char _zero)
        : board(_board), depth(_depth), zero(_zero) {}
    bool operator<(const Node& o) const { return board < o.board; }
};

const int n = 3;
vector<pair<int, int>> xy{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
const int target = 123456789;

bool able(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= n) {
        return false;
    }
    return true;
}

int board_swap(int board, int current, int next) {
    string s = to_string(board);
    swap(s[current], s[next]);
    return stoi(s);
}

int bfs(int start_board, char start_zero) {
    queue<Node> q;
    q.push(Node(start_board, 0, start_zero));
    map<int, bool> visited;
    visited[start_board] = true;

    while (!q.empty()) {
        int board = q.front().board;
        int depth = q.front().depth;
        char zero = q.front().zero;
        q.pop();

        if (board == target) {
            return depth;
        }

        int i = zero % n;
        int j = zero / n;
        for (const pair<int, int>& p : xy) {
            int next_i = i + p.first;
            int next_j = j + p.second;
            if (able(next_i, next_j)) {
                int next = next_i + n * next_j;
                int swaped_board = board_swap(board, zero, next);
                if (!visited[swaped_board]) {
                    visited[swaped_board] = true;
                    q.push(Node(swaped_board, depth + 1, next));
                }
            }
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

    int board = 0;
    char zero;
    for (int i = 0; i < n * n; i++) {
        int value;
        cin >> value;
        if (value == 0) {
            value = 9;
            zero = i;
        }
        board = board * 10 + value;
    }

    int result = bfs(board, zero);
    cout << result << "\n";

    return 0;
}