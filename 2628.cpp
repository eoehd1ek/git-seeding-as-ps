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

    int k;
    cin >> k;
    vector<bool> first(n + 1);
    vector<bool> second(m + 1);
    for (int i = 0; i < k; ++i) {
        int a, b;
        cin >> a >> b;
        if (a == 0) {
            first[b] = true;
        } else {
            second[b] = true;
        }
    }

    vector<int> height;
    int cnt = 0;
    for (int i = 0; i < m; ++i) {
        if (first[i]) {
            height.push_back(cnt);
            cnt = 0;
        }
        cnt += 1;
    }
    height.push_back(cnt);

    vector<int> width;
    cnt = 0;
    for (int i = 0; i < n; ++i) {
        if (second[i]) {
            width.push_back(cnt);
            cnt = 0;
        }
        cnt += 1;
    }
    width.push_back(cnt);

    int result = *max_element(width.begin(), width.end()) * *max_element(height.begin(), height.end());
    cout << result << "\n";

    return 0;
}