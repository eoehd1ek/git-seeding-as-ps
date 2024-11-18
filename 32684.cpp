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

    vector<int> score = {13, 7, 5, 3, 3, 2};
    int first = 0;
    for (int i = 0; i < 6; ++i) {
        int x;
        cin >> x;
        first += score[i] * x;
    }
    int second = 2;
    for (int i = 0; i < 6; ++i) {
        int x;
        cin >> x;
        second += score[i] * x;
    }

    if (first >= second) {
        cout << "cocjr0208\n";
    } else {
        cout << "ekwoo\n";
    }

    return 0;
}