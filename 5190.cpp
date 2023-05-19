#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    double m, t, f;
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc;
    cin >> tc;
    for (int current_tc = 1; current_tc <= tc; ++current_tc) {
        int n;
        double m;
        cin >> n >> m;
        vector<Node> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i].m >> arr[i].t >> arr[i].f;
            m += arr[i].m;
        }

        double height = 0;
        double v = 0;
        for (int i = 0; i < n; ++i) {
            double a = arr[i].f / m;
            a -= 9.81;
            double move = v * arr[i].t + 0.5 * a * (arr[i].t * arr[i].t);
            height += move;
            v += a * arr[i].t;
            m -= arr[i].m;
        }

        cout << "Data Set " << current_tc << ":\n";
        cout.precision(2);
        cout << fixed;
        cout << round(height * 100) / 100 << "\n";
    }

    return 0;
}