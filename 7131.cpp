#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int start, cycle;
    double mul;
    ll price;
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, t;
    double p0;
    cin >> n >> p0 >> t;
    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].start >> arr[i].cycle >> arr[i].mul;
        arr[i].mul += 1;
    }

    vector<double> price(n);
    price[0] = p0;
    for (int day = 1; day < t; ++day) {
        vector<double> next_price = price;
        for (int i = 0; i < n; ++i) {
            if (day < arr[i].start) continue;
            if ((day - arr[i].start) % arr[i].cycle != 0) {
                continue;
            }

            double sum = 0;
            int sum_cnt = 0;
            for (double p : price) {
                if (p == 0) continue;
                sum_cnt += 1;
                sum += p;
            }
            next_price[i] = round(sum / sum_cnt * arr[i].mul * 100) / 100;
        }
        price = next_price;
    }
    for (double p : price) {
        cout << fixed;
        cout.precision(2);
        cout << p << "\n";
    }

    return 0;
}