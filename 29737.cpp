#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string name;
    int longest_streak;
    int longest_used_frezze;
    int longest_start_day;
    int fail_day;

    bool operator<(const Node& other) const {
        if (longest_streak != other.longest_streak) {
            return longest_streak > other.longest_streak;
        }
        if (longest_used_frezze != other.longest_used_frezze) {
            return longest_used_frezze < other.longest_used_frezze;
        }
        if (longest_start_day != other.longest_start_day) {
            return longest_start_day < other.longest_start_day;
        }
        if (fail_day != other.fail_day) {
            return fail_day < other.fail_day;
        }
        return name < other.name;
    }

    bool operator==(const Node& other) const {
        if (longest_streak != other.longest_streak) {
            return false;
        }
        if (longest_used_frezze != other.longest_used_frezze) {
            return false;
        }
        if (longest_start_day != other.longest_start_day) {
            return false;
        }
        if (fail_day != other.fail_day) {
            return false;
        }
        return true;
    }
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, w;
    cin >> n >> w;
    vector<Node> nodes(n);
    for (int i = 0; i < n; ++i) {
        string name;
        cin >> name;

        vector<string> data(7);
        for (int day = 0; day < 7; ++day) {
            cin >> data[day];
        }

        // TODO 데이터 가공
        int longest_streak = 0;
        int longest_used_frezze = 0;
        int longest_start_day = 0;

        int streak = 0;
        int used_frezze = 0;
        int start_day = 0;
        int fail_day = 0;

        for (int week = 0; week < w; ++week) {
            for (int day = 0; day < 7; ++day) {
                int current_day = week * 7 + day + 1;
                char c = data[day][week];
                if (c == 'O') {
                    if (streak == 0) {
                        start_day = current_day;
                        used_frezze = 0;
                    }
                    streak += 1;
                }
                if (c == 'X') {
                    fail_day += 1;
                    streak = 0;
                    used_frezze = 0;
                }
                if (c == 'F') {
                    used_frezze += 1;
                }

                if (longest_streak < streak) {
                    longest_streak = streak;
                    longest_start_day = start_day;
                    longest_used_frezze = used_frezze;
                } else if (longest_streak == streak && longest_used_frezze > used_frezze) {
                    longest_start_day = start_day;
                    longest_used_frezze = used_frezze;
                } else if (longest_streak == streak && longest_used_frezze == used_frezze && longest_start_day > start_day) {
                    longest_start_day = start_day;
                }
            }
            nodes[i] = {name, longest_streak, longest_used_frezze, longest_start_day, fail_day};
        }
    }
    sort(nodes.begin(), nodes.end());
    int rank = 1;
    cout << rank << ". " << nodes[0].name << "\n";
    // cout << nodes[0].longest_streak << " " << nodes[0].longest_used_frezze << " " << nodes[0].longest_start_day << " " << nodes[0].fail_day << "\n";
    for (int i = 1; i < n; ++i) {
        if (!(nodes[i] == nodes[i - 1])) {
            rank += 1;
        }
        cout << rank << ". " << nodes[i].name << "\n";
        // cout << nodes[i].longest_streak << " " << nodes[i].longest_used_frezze << " " << nodes[i].longest_start_day << " " << nodes[i].fail_day << "\n";
    }

    return 0;
}