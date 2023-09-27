#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    int a, b, c;
    string name;
    bool operator<(const Node& o) const {
        if (a != o.a) {
            return a > o.a;
        }
        if (b != o.b) {
            return b > o.b;
        }
        if (c != o.c) {
            return c > o.c;
        }
        return true;
    }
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
        cin >> arr[i].a >> arr[i].b >> arr[i].c;
        cin.ignore();
        getline(cin, arr[i].name);
    }

    sort(arr.begin(), arr.end());
    string result = arr[0].name;
    cout << result << "\n";

    return 0;
}