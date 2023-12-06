#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int a, b, c, d;
};

bool is_overlab(const Node& a, const Node& b) {
    if ((a.c <= b.a || b.c <= a.a) || (a.d <= b.b || b.d <= a.b)) return false;
    return true;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    while (true) {
        int n;
        cin >> n;
        if (!n) break;

        vector<Node> arr(n);
        for (int i = 0; i < n; ++i) {
            int a, b, c, d;
            cin >> a >> b >> c >> d;
            arr[i] = {a, b, a + d, b + c};
        }

        vector<bool> is_over(n);
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                if (is_overlab(arr[i], arr[j])) {
                    is_over[i] = true;
                    is_over[j] = true;
                }
            }
        }
        int result = accumulate(is_over.begin(), is_over.end(), 0);
        cout << result << "\n";
    }

    return 0;
}