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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<int> arr(n);
        vector<int> teams(201);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
            teams[arr[i]] += 1;
        }

        vector<int> team_score(201);
        vector<vector<int>> team_in_order(201);
        int score = 1;
        for (int i = 0; i < n; ++i) {
            if (teams[arr[i]] != 6) continue;

            if (team_in_order[arr[i]].size() < 4) {
                team_score[arr[i]] += score;
            }
            team_in_order[arr[i]].push_back(i);
            score += 1;
        }

        int min_score = INF;
        int win_team = 0;
        for (int i = 1; i <= 200; ++i) {
            if (teams[i] != 6) continue;

            if (team_score[i] < min_score) {
                min_score = team_score[i];
                win_team = i;
            } else if (team_score[i] == min_score) {
                if (team_in_order[i][4] < team_in_order[win_team][4]) {
                    win_team = i;
                }
            }
        }
        cout << win_team << "\n";
    }

    return 0;
}
