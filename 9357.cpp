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
        cout << "Case #" << cutc << ":\n";

        int n;
        cin >> n;
        cin.ignore();
        map<string, set<int>> mp;
        for (int i = 0; i < n; ++i) {
            string line;
            getline(cin, line);

            // 마지막 공백을 기준으로 앞쪽은 이름, 뒷쪽은 년도로 분리
            string name = line.substr(0, line.size() - 5);
            int year = stoi(line.substr(line.size() - 4));
            mp[name].insert(year);
        }

        for (const auto& it : mp) {
            if (it.second.size() >= 5) continue;
            cout << it.first << "\n";
        }
    }

    return 0;
}