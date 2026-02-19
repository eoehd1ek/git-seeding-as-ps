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
    for (int cutc = 1; cutc <= tc; ++cutc) {
        int n, m;
        cin >> n >> m;
        map<int, vector<string>> num2name;
        map<string, int> name2num;

        for (int i = 0; i < n; ++i) {
            string name;
            int num;
            cin >> name >> num;

            num2name[num].push_back(name);
            name2num[name] = num;
        }

        int question_cnt = 0;
        set<string> visited;
        int sum = 0;
        for (int i = 0; i < m; ++i) {
            string name;
            cin >> name;
            if (name == "?") {
                question_cnt += 1;
                continue;
            }

            sum += name2num[name];
            visited.insert(name);
        }

        int result_min = sum;
        int min_cnt = question_cnt;
        for (auto it = num2name.begin(); it != num2name.end(); ++it) {
            if (min_cnt == 0) break;

            for (const auto& name : it->second) {
                if (min_cnt == 0) break;
                if (visited.find(name) != visited.end()) continue;

                min_cnt -= 1;
                result_min += it->first;
            }
        }

        int result_max = sum;
        int max_cnt = question_cnt;
        for (auto it = num2name.rbegin(); it != num2name.rend(); ++it) {
            if (max_cnt == 0) break;

            for (const auto& name : it->second) {
                if (max_cnt == 0) break;
                if (visited.find(name) != visited.end()) continue;

                max_cnt -= 1;
                result_max += it->first;
            }
        }

        cout << "Data Set " << cutc << ":\n";
        cout << result_min << " " << result_max << "\n\n";
    }

    return 0;
}
