#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

vector<pair<int, int>> knight_move = {
    {2, 1}, {2, -1}, {-2, 1}, {-2, -1}, {1, 2}, {1, -2}, {-1, 2}, {-1, -2}};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> arr(n + 1, vector<int>(m + 1));

    int q;
    cin >> q;
    vector<pair<int, int>> quene(q);
    for (int piece = 0; piece < q; ++piece) {
        cin >> quene[piece].first >> quene[piece].second;
        arr[quene[piece].first][quene[piece].second] = 100;
    }

    int k;
    cin >> k;
    vector<pair<int, int>> knight(k);
    for (int piece = 0; piece < k; ++piece) {
        cin >> knight[piece].first >> knight[piece].second;
        arr[knight[piece].first][knight[piece].second] = 100;

        for (auto [di, dy] : knight_move) {
            int ni = knight[piece].first + di;
            int nj = knight[piece].second + dy;
            if (ni < 1 || ni > n || nj < 1 || nj > m) continue;
            if (arr[ni][nj] == 0) arr[ni][nj] = 1;
        }
    }

    int p;
    cin >> p;
    vector<pair<int, int>> pawn(p);
    for (int piece = 0; piece < p; ++piece) {
        cin >> pawn[piece].first >> pawn[piece].second;
        arr[pawn[piece].first][pawn[piece].second] = 100;
    }

    for (auto [qi, qj] : quene) {
        // 상
        for (int ni = qi - 1; ni >= 1; --ni) {
            if (arr[ni][qj] == 100) break;
            arr[ni][qj] = 1;
        }
        // 하
        for (int ni = qi + 1; ni <= n; ++ni) {
            if (arr[ni][qj] == 100) break;
            arr[ni][qj] = 1;
        }
        // 좌
        for (int nj = qj - 1; nj >= 1; --nj) {
            if (arr[qi][nj] == 100) break;
            arr[qi][nj] = 1;
        }
        // 우
        for (int nj = qj + 1; nj <= m; ++nj) {
            if (arr[qi][nj] == 100) break;
            arr[qi][nj] = 1;
        }
        // 좌상
        for (int ni = qi - 1, nj = qj - 1; ni >= 1 && nj >= 1; --ni, --nj) {
            if (arr[ni][nj] == 100) break;
            arr[ni][nj] = 1;
        }
        // 우상
        for (int ni = qi - 1, nj = qj + 1; ni >= 1 && nj <= m; --ni, ++nj) {
            if (arr[ni][nj] == 100) break;
            arr[ni][nj] = 1;
        }
        // 좌하
        for (int ni = qi + 1, nj = qj - 1; ni <= n && nj >= 1; ++ni, --nj) {
            if (arr[ni][nj] == 100) break;
            arr[ni][nj] = 1;
        }
        // 우하
        for (int ni = qi + 1, nj = qj + 1; ni <= n && nj <= m; ++ni, ++nj) {
            if (arr[ni][nj] == 100) break;
            arr[ni][nj] = 1;
        }
    }

    int result = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            result += (arr[i][j] == 0);
        }
    }
    cout << result << "\n";

    return 0;
}
