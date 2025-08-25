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

    while (true) {
        int n;
        cin >> n;
        if (!n) break;

        cin.ignore();

        vector<pair<string, string>> arr(n);
        for (int i = 0; i < n; ++i) {
            getline(cin, arr[i].first);
            getline(cin, arr[i].second);
        }

        string line;
        getline(cin, line);
        for (const pair<string, string>& p : arr) {
            auto index = line.find(p.first);
            while (index != string::npos) {
                line.replace(index, p.first.length(), p.second);
                index = line.find(p.first);
            }
        }
        cout << line << "\n";
    }
}
