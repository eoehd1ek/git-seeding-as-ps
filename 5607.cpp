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

    vector<int> score(2);
    vector<int> num(2);
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> num[j];
        }
        if (num[0] < num[1]) {
            score[1] += num[0] + num[1];
        } else if (num[0] > num[1]) {
            score[0] += num[0] + num[1];
        } else {
            for (int j = 0; j < 2; j++) {
                score[j] += num[j];
            }
        }
    }
    cout << score[0] << " " << score[1] << "\n";

    return 0;
}