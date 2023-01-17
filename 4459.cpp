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
    cin.ignore();
    vector<string> arr(n + 1);
    for (int i = 1; i <= n; i++) {
        getline(cin, arr[i]);
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; i++) {
        int rule_num;
        cin >> rule_num;

        cout << "Rule " << rule_num << ": ";
        if (rule_num <= 0 || rule_num > n) {
            cout << "No such rule";
        } else {
            cout << arr[rule_num];
        }
        cout << "\n";
    }

    return 0;
}