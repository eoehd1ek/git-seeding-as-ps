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

    map<string, int> order;
    order["Lab"] = 0;
    order["Hw"] = 1;
    order["Proj"] = 2;
    order["Exam"] = 3;

    vector<double> pro(4);
    for (int i = 0; i < 4; ++i) {
        cin >> pro[i];
    }

    int n;
    cin >> n;
    map<string, pair<double, double>> mp;
    for (int i = 0; i < n; ++i) {
        string name;
        int work_case;
        double top, bot;
        char deli;
        cin >> name >> work_case >> deli >> top >> deli >> bot;
        mp[name].first += top;
        mp[name].second += bot;
    }

    double result = 0;
    for (auto it : order) {
        result += mp[it.first].first / mp[it.first].second * pro[it.second];
    }
    cout << (int)result << "\n";

    return 0;
}