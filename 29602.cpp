#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int a, b, c;
};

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
        cin >> arr[i].a;
        arr[i].b = i;
    }
    sort(arr.begin(), arr.end(), [](const Node& a, const Node& b) {
        return a.a < b.a;
    });

    for (int i = 0; i < n; ++i) {
        arr[i].c = i + 1;
    }

    sort(arr.begin(), arr.end(), [](const Node& a, const Node& b) {
        return a.b < b.b;
    });
    for (const Node& i : arr) {
        cout << i.c << " ";
    }
    cout << "\n";

    return 0;
}
