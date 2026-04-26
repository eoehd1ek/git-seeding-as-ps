#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    ll a, b, c, p;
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
    while (tc-- > 0) {
        int n;
        cin >> n;
        vector<Node> arr(n + 1);

        for (int i = 1; i <= n; ++i) {
            cin >> arr[i].a >> arr[i].b >> arr[i].c >> arr[i].p;
        }

        string result = "YES";
        Node status = {0, 0, 0, 0};

        ll left = 0;
        for (int i = 1; i <= n; ++i) {
            ll need = 1;
            need += max(0LL, arr[i].a - status.a);
            need += max(0LL, arr[i].b - status.b);
            need += max(0LL, arr[i].c - status.c);

            ll day_diff = arr[i].p - arr[i - 1].p;
            ll able_cost = left + day_diff;
            if (need > able_cost) {
                result = "NO";
                break;
            }

            status.a = max(status.a, arr[i].a);
            status.b = max(status.b, arr[i].b);
            status.c = max(status.c, arr[i].c);
            left = able_cost - need;
        }

        cout << result << "\n";
    }

    return 0;
}
