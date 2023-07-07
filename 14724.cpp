#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string name;
    int cnt;
    bool operator<(const Node& o) const {
        return cnt > o.cnt;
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

    vector<Node> arr(9);
    arr[0].name = "PROBRAIN";
    arr[1].name = "GROW";
    arr[2].name = "ARGOS";
    arr[3].name = "ADMIN";
    arr[4].name = "ANT";
    arr[5].name = "MOTION";
    arr[6].name = "SPG";
    arr[7].name = "COMON";
    arr[8].name = "ALMIGHTY";

    int n;
    cin >> n;
    for (int i = 0; i < 9; ++i) {
        int max_value = 0;
        for (int j = 0; j < n; ++j) {
            int x;
            cin >> x;
            max_value = max(max_value, x);
        }
        arr[i].cnt = max_value;
    }
    sort(arr.begin(), arr.end());
    string result = arr[0].name;
    cout << result << "\n";

    return 0;
}