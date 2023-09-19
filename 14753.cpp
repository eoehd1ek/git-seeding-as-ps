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
    vector<int> first;
    vector<int> second;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;

        if (x < 0) {
            first.push_back(x);
        } else {
            second.push_back(x);
        }
    }
    sort(first.begin(), first.end());
    sort(second.rbegin(), second.rend());

    int result = -INF;
    if (first.size() >= 2) {
        result = max(result, first[0] * first[1]);
    }
    if (first.size() >= 3) {
        result = max(result, first[0] * first[1] * first[2]);
    }
    if (first.size() >= 2 && second.size() >= 1) {
        result = max(result, first[0] * first[1] * second[0]);
    }
    if (second.size() >= 2) {
        result = max(result, second[0] * second[1]);
    }
    if (second.size() >= 3) {
        result = max(result, second[0] * second[1] * second[2]);
    }
    if (second.size() >= 2 && first.size() >= 1) {
        result = max(result, second[0] * second[1] * first[0]);
    }
    cout << result << "\n";

    return 0;
}
