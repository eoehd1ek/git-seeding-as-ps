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
    vector<string> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int m;
    cin >> m;
    map<string, vector<string>> co;
    map<string, vector<string>> inco;
    for (int i = 0; i < m; ++i) {
        string a, b, c;
        cin >> a >> b >> c;
        if (c == "correct") {
            co[a].push_back(b);
        } else {
            inco[a].push_back(b);
        }
    }

    bool is_unique = true;
    for (int i = 0; i < n; ++i) {
        const int cnt = co[arr[i]].size() + inco[arr[i]].size();
        if (cnt > 1) {
            is_unique = false;
            break;
        }
    }

    if (is_unique) {
        string result;
        bool is_correct = true;
        for (int i = 0; i < n; ++i) {
            if (co[arr[i]].size() == 1) {
                result += co[arr[i]][0];
            } else {
                result += inco[arr[i]][0];
                is_correct = false;
            }
            result += " ";
        }
        cout << result << "\n";
        if (is_correct) {
            cout << "correct\n";
        } else {
            cout << "incorrect\n";
        }
    } else {
        ll co_result = 1;
        ll inco_result = 1;
        for (int i = 0; i < n; ++i) {
            co_result *= co[arr[i]].size();
            inco_result *= co[arr[i]].size() + inco[arr[i]].size();
        }
        inco_result -= co_result;
        cout << co_result << " correct\n";
        cout << inco_result << " incorrect\n";
    }

    return 0;
}