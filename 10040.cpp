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

    int n, m;
    cin >> n >> m;
    vector<int> cost(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> cost[i];
    }

    vector<int> vote(n + 1);
    for (int i = 1; i <= m; ++i) {
        int x;
        cin >> x;
        for (int j = 1; j <= n; ++j) {
            if (cost[j] <= x) {
                vote[j] += 1;
                break;
            }
        }
    }

    int result = max_element(vote.begin(), vote.end()) - vote.begin();
    cout << result << "\n";

    return 0;
}