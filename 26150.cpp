#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string s;
    int i, d;

    bool operator<(const Node& o) const {
        return i < o.i;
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
        cin >> arr[i].s >> arr[i].i >> arr[i].d;
    }
    sort(arr.begin(), arr.end());

    string result;
    for (int i = 0; i < n; ++i) {
        char c = arr[i].s[arr[i].d - 1];
        c = toupper(c);
        result += c;
    }
    cout << result << "\n";

    return 0;
}