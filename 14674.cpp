#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    ll i, c, h;
};

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

bool compare(const Node& a, const Node& b) {
    const ll mul = lcm(a.c, b.c);
    const ll first = a.h * (mul / a.c);
    const ll second = b.h * (mul / b.c);
    if (first != second) {
        return first > second;
    }

    if (a.c != b.c) {
        return a.c < b.c;
    }

    return a.i < b.i;
}

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i].i >> arr[i].c >> arr[i].h;
    }
    sort(arr.begin(), arr.end(), compare);
    for (int i = 0; i < m; ++i) {
        cout << arr[i].i << "\n";
    }

    return 0;
}
