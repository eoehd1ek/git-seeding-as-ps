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

    int n, m, k, s;
    cin >> n >> m >> k >> s;
    vector<vector<pair<int, int>>> people(n + 1);
    vector<set<int>> number_of_people_to_drank_milk(m + 1);
    for (int i = 0; i < k; ++i) {
        int a, b, c;
        cin >> a >> b >> c;
        people[a].push_back({b, c});
        number_of_people_to_drank_milk[b].insert(a);
    }

    map<int, int> candidate_of_bed_milk;
    // 아픈 사람
    for (int i = 0; i < s; ++i) {
        int num, time;
        cin >> num >> time;

        vector<bool> visited(m + 1);
        for (const pair<int, int>& p : people[num]) {
            if (p.second < time && !visited[p.first]) {
                candidate_of_bed_milk[p.first] += 1;
                visited[p.first] = true;
            }
        }
    }

    int result = 0;
    for (const auto& p : candidate_of_bed_milk) {
        if (p.second == s) {
            result = max(result, (int)number_of_people_to_drank_milk[p.first].size());
        }
    }
    cout << result << "\n";

    return 0;
}