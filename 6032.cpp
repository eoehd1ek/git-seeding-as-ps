#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    double happy;
    int cost, index;
};

bool compare(const Node& a, const Node& b) {
    return a.happy > b.happy;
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
        double a, b;
        cin >> a >> b;
        arr[i].happy = a / b;
        arr[i].cost = b;
        arr[i].index = i + 1;
    }
    sort(arr.begin(), arr.end(), compare);

    int result = 0;
    for (int i = 0; i < 3; ++i) {
        result += arr[i].cost;
    }
    cout << result << "\n";
    for (int i = 0; i < 3; ++i) {
        cout << arr[i].index << "\n";
    }

    return 0;
}