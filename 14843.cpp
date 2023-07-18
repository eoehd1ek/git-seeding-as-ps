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
    double score = 0;
    for (int i = 0; i < n; ++i) {
        double s, a, t, m;
        cin >> s >> a >> t >> m;
        double current_score = s * (1 + 1 / a) * (1 + m / t) / 4;
        score += current_score;
    }

    int m;
    cin >> m;
    vector<double> arr(m);
    for (int i = 0; i < m; ++i) {
        cin >> arr[i];
    }
    arr.push_back(score);
    sort(arr.begin(), arr.end());
    int rank = arr.size() - (lower_bound(arr.begin(), arr.end(), score) - arr.begin());

    cout << "The total score of Younghoon";
    if ((double)rank / arr.size() <= 0.15) {
        cout << " \"The God\"";
    }
    cout.precision(2);
    cout << fixed;
    cout << " is " << score << ".\n";

    return 0;
}