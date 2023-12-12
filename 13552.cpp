#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    ll a, b, c;
};

ll get_distance(const Node& a, const Node& b) {
    return (a.a - b.a) * (a.a - b.a) + (a.b - b.b) * (a.b - b.b) + (a.c - b.c) * (a.c - b.c);
}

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
    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].a >> arr[i].b >> arr[i].c;
    }

    int m;
    cin >> m;
    while (m-- > 0) {
        Node o;
        ll r;
        cin >> o.a >> o.b >> o.c >> r;

        int result = 0;
        for (int i = 0; i < n; ++i) {
            ll distance = get_distance(arr[i], o);
            result += (distance <= r * r);
        }
        cout << result << "\n";
    }

    return 0;
}