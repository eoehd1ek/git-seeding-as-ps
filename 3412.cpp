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

    vector<int> score = {20, 40, 60, 80, 100, 120, 140, 160, 180, 200, 1000};
    for (int i = 0; i < score.size(); ++i) {
        score[i] = score[i] * score[i];
    }

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        int n;
        cin >> n;

        int result = 0;
        for (int i = 0; i < n; ++i) {
            int a, b;
            cin >> a >> b;
            int target = a * a + b * b;
            int value = 10 - (lower_bound(score.begin(), score.end(), target) - score.begin());
            result += value;
        }
        cout << result << "\n";
    }

    return 0;
}