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
    string a, b;
    cin >> a >> b;
    vector<int> score(129);
    for (int i = 0; i < n; ++i) {
        char first = a[i];
        score[first] += 1;
        char second = b[i];
        if (first == second) continue;
        score[second] += 1;
    }

    int result = *max_element(score.begin(), score.end());
    cout << result << "\n";

    return 0;
}