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
    int game_count = n * (n - 1) / 2;
    vector<int> score(n + 1);
    for (int i = 0; i < game_count; ++i) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        if (c == d) {
            score[a] += 1;
            score[b] += 1;
        } else if (c > d) {
            score[a] += 3;
        } else if (c < d) {
            score[b] += 3;
        }
    }

    vector<int> rank;
    for (int i = 1; i <= n; ++i) {
        rank.push_back(score[i]);
    }
    sort(rank.begin(), rank.end());

    for (int i = 1; i <= n; ++i) {
        int result = n - (upper_bound(rank.begin(), rank.end(), score[i]) - rank.begin() - 1);
        cout << result << "\n";
    }

    return 0;
}