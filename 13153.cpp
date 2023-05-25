#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

double get_distance(const pair<int, int>& a, const pair<int, int>& b) {
    return sqrt((a.first - b.first) * (a.first - b.first) + (a.second - b.second) * (a.second - b.second));
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<pair<int, int>> arr(3);
    for (int i = 0; i < 3; ++i) {
        cin >> arr[i].first >> arr[i].second;
    }
    double a = get_distance(arr[0], arr[1]);
    double b = get_distance(arr[0], arr[2]);
    double c = get_distance(arr[1], arr[2]);

    double r;
    cin >> r;

    double second_area = 1 / 4. * sqrt(4 * pow(a, 2) * pow(b, 2) - pow(pow(a, 2) + pow(b, 2) - pow(c, 2), 2));
    double calced_r = second_area / ((a + b + c) / 2.);

    double per = 0;
    if (r != calced_r) {
        per = (calced_r / r * 100) - 100;
    }
    cout.precision(6);
    cout << fixed;
    cout << per << "\n";
    // cout << r << " " << calced_r << "\n";

    return 0;
}