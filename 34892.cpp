#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int x, y, z;
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, a, b, c, d, e, f, g, h;
    cin >> n >> a >> b >> c >> d >> e >> f >> g >> h;

    vector<Node> result;
    for (int x = 0; x <= n; ++x) {
        for (int y = 0; y <= n - x; ++y) {
            int z = n - x - y;

            if (a * x + b * y + c * z != d) continue;
            if (e * x + f * y + g * z != h) continue;
            result.push_back({x, y, z});
        }
    }

    if (result.empty()) {
        cout << "2\n";
        return 0;
    }

    if (result.size() == 1) {
        cout << "0\n";
        cout << result[0].x << " " << result[0].y << " " << result[0].z << "\n";
        return 0;
    }

    cout << "1\n";

    return 0;
}
